// C.04.6 art. 1.5: "A floater is a team that plays against an opponent with a different score".
// In an accelerated event the score is the pairing score, standings points plus virtual points
// (C.04.7 art. 1.5), and a floater of a past round is judged on the pairing score of that round,
// the one its scoregroups were built on. [C7] (art. 2.3.4) reads it.
//
// 8 teams, round 3 of 7, Baku acceleration from 250 records: Teams 1-4 (GA) have 2 virtual match
// points in rounds 1-2 and 1 in rounds 3-4. Pairing scores for round 3: Team 1 5, Team 8 4,
// Teams 2 and 5 3, Team 6 2, Teams 3, 4 and 7 1. Team 6 stands alone and takes one upfloater
// from {3, 4, 7}. In round 2 Team 3 (0 + 2) met Team 5 (1) and Team 7 (1) met Team 6 (0): both
// floated. Team 4 (0 + 2) met Team 8 (2): equal pairing scores, no float. [C7] takes Team 4: 6-4.
// TieBreakServer 1.12.66 makes the same choice.
//
// Judged on standings points alone, Team 4 (0) floated against Team 8 (2), all three candidates
// had floated, and art. 3.5.4 took Team 3 by its pairing number.
void TEST_FUNCTION(const testing::Context &context)
{
  auto output_filename = STRINGIFY(TEST_ID) ".output";
  testing::run(
    context.exe_path.string()
    + " --team "
    + (context.data_folder_path / STRINGIFY(TEST_ID) ".input").string()
    + " -p "
    + output_filename);
  testing::assert_file_content_matches(
    context.data_folder_path / output_filename,
    context.data_folder_path / STRINGIFY(TEST_ID) ".output.expected");
}

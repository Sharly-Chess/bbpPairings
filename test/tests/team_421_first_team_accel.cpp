// C.04.6 art. 4.2.1: the first-team is the one "with the higher primary score", and art. 1.2.1
// calls the primary score "(or, more simply, "score")": the same score that art. 1.3.1 builds the
// scoregroups on and art. 1.5 judges floaters on. In an accelerated event that is the pairing
// score (C.04.7 art. 1.5), virtual points included, as team_15_float_accel has it for floaters
// and as the Dutch engine has it for its colour ranking.
//
// 8 teams, round 2 of 7, Baku acceleration: Teams 1-4 have 2 virtual match points in round 2.
// Team 3 (0 + 2) meets Team 6 (1). Team 3 is the first-team on 2 against 1. Both had Black in
// round 1, so neither has a preference and their colour differences are equal; art. 4.3.8
// alternates the first-team's colour: Team 3 White.
//
// TieBreakServer 1.12.66 reads standings points here (Team 6 first-team, White) while it reads
// pairing scores for floaters. This test pins the reading that treats both alike.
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

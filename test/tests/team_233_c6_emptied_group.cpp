// C.04.6 [C6] (art. 2.3.3): "Unless all the teams in the following scoregroup became or are
// upfloaters (thus this scoregroup is now empty), choose the set of upfloaters so that criteria
// [C1], [C3] and [C4] are complied with in the bracket where that scoregroup is paired." Art.
// 1.3.1 makes a scoregroup "all the teams with the same score", so the following scoregroup is
// the next score below the residents' among the round's teams, even when an earlier bracket has
// already taken its teams up: those teams "are upfloaters" and [C6] is waived.
//
// 10 teams of 2 boards, round 5 of 6, match points 2/1/0. Team 5 stands
// alone on 8 and has met Team 1 (6), so it takes Team 6 (5) as upfloater: 6-5. Team 1 then stands
// alone on 6. The following scoregroup, the 5-point one, was Team 6 alone, and Team 6 is an
// upfloater, so [C6] is waived. Team 1 has met Team 10, which leaves {4} and {8} from the 4-point
// group; [C7] is inactive in the last two rounds, and art. 3.5.4 takes {4}: 1-4. Teams 8 and 10
// have met, so what is left of the 4-point group pairs with the teams below: 7-10, 9-8, 2-3.
// TieBreakServer 1.12.66 pairs the round the same way.
//
// Reading the following scoregroup from the teams still unpaired made it the 4-point group, whose
// pairing [C6] then protected by taking Team 8 instead: 1-8, 4-10, 7-3, 2-9.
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

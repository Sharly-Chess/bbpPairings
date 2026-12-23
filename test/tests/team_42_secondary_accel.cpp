// Record 250 gives virtual game points as well as virtual match points. With match points the
// primary score, the virtual game points belong to the secondary score that C.04.6 art. 4.2.2
// reads for the first-team, for the round the record covers.
//
// 4 one-board teams, round 2 of 3. Round 1: Alpha (White) beat Charlie, Delta (White) beat Bravo.
// Alpha and Delta meet on 2 match points and 1 game point each, both after White, with no
// preference and equal colour differences. A 250 record gives Delta 1 virtual game point in
// round 2, so Delta is the first-team by art. 4.2.2 (2 against 1) and art. 4.3.8 alternates its
// colour: Delta Black, Alpha White.
//
// Summing only the game points scored left the two tied, and art. 4.2.3 made Alpha the
// first-team, with Black.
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

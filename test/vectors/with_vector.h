/**
 * @header with_vector
 * @attribute group test
 */

#include <vector>
#include <string>
using namespace std;

namespace splashkit_lib
{
  /**
   * @field x
   * @field y
   */
  struct point_2d
  {
    double x, y;
  };

  /**
   * @field start_point
   * @field end_point
   */
  struct line
  {
    point_2d start_point;
    point_2d end_point;
  };

  /**
   * @field points
   */
  struct triangle
  {
    point_2d points[3];
  };

  /**
   * Opaque JSON test value.
   *
   * @attribute class json
   */
  typedef struct json_data *json;

  /**
   * description.
   *
   * @param message message
   * @returns message
   */
  string print_string(const string &message);

  /**
   * Adds an array of `json` object values to the `json` object for
   * the given `string` key.
   *
   * @param j List to print
   * @param x An int
   */
  void print_string_list(const vector<string> &j, int x);

  /**
   * Prints values from the list.
   *
   * @param j The list
   */
  void print_float_list(const vector<float> &j);


  /**
   * Adds an array of `json` object values to the `json` object for
   * the given `string` key.
   *
   * @param count The number of values
   *
   * @returns Values 1 to count in a vector
   */
  vector<float> get_number_list(int count);

  /**
   * Update the passed in values..
   *
   * @param nums The values passed both in and out...
   */
  void update_numbers(vector<int> &nums);

  /**
   * Test multiple types of vectors...
   *
   * @param ivec [description]
   * @param svec [description]
   * @param fvec [description]
   */
  void test_multiple_vectors(const vector<int> &ivec, const vector<string> &svec, const vector<float> &fvec);

  /**
   * [show_me description]
   * @param test [description]
   */
  void show_me(unsigned short test);

  /**
   * [update_strings description]
   * @param strings [description]
   */
  void update_strings(vector<string> &strings);

  /**
   * @return An array of strings
   */
  vector<string> get_messages();

  /**
   * @return Lines to verify structured vector conversion.
   */
  vector<line> get_lines();

  /**
   * @param lines Lines to modify.
   */
  void update_lines(vector<line> &lines);

  /**
   * @return Triangles to verify array fields in structured vectors.
   */
  vector<triangle> get_triangles();

  /**
   * @return Opaque values to verify pointer vectors.
   */
  vector<json> get_json_list();

  /**
   * @param values Values to modify.
   */
  void update_json_list(vector<json> &values);
}

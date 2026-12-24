#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class Constants

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "Constants", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NUM_HAND_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_HAND_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NUM_HAND_JOINTS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_HAND_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NUM_FINGERS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_FINGERS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NUM_FINGERS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_FINGERS");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

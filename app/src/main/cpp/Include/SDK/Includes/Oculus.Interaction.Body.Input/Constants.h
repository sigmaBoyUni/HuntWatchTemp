#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class Constants

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "Constants", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T NUM_BODY_JOINTS() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_BODY_JOINTS");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_NUM_BODY_JOINTS(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_BODY_JOINTS");
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}

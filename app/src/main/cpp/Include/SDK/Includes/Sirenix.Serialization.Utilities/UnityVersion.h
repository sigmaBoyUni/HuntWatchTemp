#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class UnityVersion

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "UnityVersion", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Major() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Major");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Major(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Major");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T Minor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Minor");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_Minor(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Minor");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T EnsureLoaded() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureLoaded", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsVersionOrGreater(int major, int minor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsVersionOrGreater", 2);
					return __bnm__method__(major, minor);
				}
				
			};
		}
	}
}

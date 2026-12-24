#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Collections {
		class NativeLeakDetection

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Collections", "NativeLeakDetection", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T s_NativeLeakDetectionMode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_NativeLeakDetectionMode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_s_NativeLeakDetectionMode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_NativeLeakDetectionMode");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__();
			}
			
		};
	}
}

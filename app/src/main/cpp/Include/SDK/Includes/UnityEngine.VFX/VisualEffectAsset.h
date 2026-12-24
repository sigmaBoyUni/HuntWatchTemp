#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace VFX {
		class VisualEffectAsset : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.VFX", "VisualEffectAsset", BNM::Image("UnityEngine.VFXModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PlayEventID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayEventID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PlayEventID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PlayEventID");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T StopEventID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StopEventID");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_StopEventID(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("StopEventID");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

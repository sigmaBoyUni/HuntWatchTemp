#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		class OnDemandRendering : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "OnDemandRendering", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T m_RenderFrameInterval() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RenderFrameInterval");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_m_RenderFrameInterval(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RenderFrameInterval");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_renderFrameInterval() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderFrameInterval", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetRenderFrameInterval(BNM::IL2CPP::Il2CppObject** frameInterval) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRenderFrameInterval", 1);
				return __bnm__method__(frameInterval);
			}
			
		};
	}
}

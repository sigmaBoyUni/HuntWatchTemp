#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UISystemProfilerApi

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UISystemProfilerApi", BNM::Image("UnityEngine.UIModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BeginSample(int type) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::UISystemProfilerApi::BeginSample");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T EndSample(int type) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("UnityEngine::UISystemProfilerApi::EndSample");
			return (T)__bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddMarker(BNM::Structures::Mono::String* name, BNM::UnityEngine::Object* obj) {
			static auto __bnm__method__ = (T(*)(BNM::Structures::Mono::String*, BNM::UnityEngine::Object*))BNM::GetExternMethod("UnityEngine::UISystemProfilerApi::AddMarker");
			return (T)__bnm__method__(name, obj);
		}
		
	};
}

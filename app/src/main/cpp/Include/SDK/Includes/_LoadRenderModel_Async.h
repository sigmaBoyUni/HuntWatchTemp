#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _LoadRenderModel_Async : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_LoadRenderModel_Async", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchRenderModelName, BNM::IL2CPP::Il2CppObject* ppRenderModel) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, ppRenderModel);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchRenderModelName, BNM::IL2CPP::Il2CppObject* ppRenderModel, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, ppRenderModel, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* ppRenderModel, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppRenderModel, result);
		}
		
	};
}

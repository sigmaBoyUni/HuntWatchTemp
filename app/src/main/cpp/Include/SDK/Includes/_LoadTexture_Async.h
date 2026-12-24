#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _LoadTexture_Async : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_LoadTexture_Async", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
		template <typename T = int> T Invoke(int textureId, BNM::IL2CPP::Il2CppObject* ppTexture) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, ppTexture);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int textureId, BNM::IL2CPP::Il2CppObject* ppTexture, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, ppTexture, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* ppTexture, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppTexture, result);
		}
		
	};
}

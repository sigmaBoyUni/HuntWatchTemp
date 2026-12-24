#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetMirrorTextureGL : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetMirrorTextureGL", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T Invoke(int eEye, BNM::IL2CPP::Il2CppObject* pglTextureId, BNM::Types::nuint pglSharedTextureHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pglTextureId, pglSharedTextureHandle);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eEye, BNM::IL2CPP::Il2CppObject* pglTextureId, BNM::Types::nuint pglSharedTextureHandle, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pglTextureId, pglSharedTextureHandle, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pglTextureId, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pglTextureId, result);
		}
		
	};
}

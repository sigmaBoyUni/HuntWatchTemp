#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _CreateSpatialAnchorFromDescriptor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_CreateSpatialAnchorFromDescriptor", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchDescriptor, BNM::IL2CPP::Il2CppObject* pHandleOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchDescriptor, pHandleOut);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchDescriptor, BNM::IL2CPP::Il2CppObject* pHandleOut, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchDescriptor, pHandleOut, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pHandleOut, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pHandleOut, result);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _Open : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_Open", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchPath, int mode, BNM::Types::uint unElementSize, BNM::Types::uint unElements, BNM::IL2CPP::Il2CppObject* pulBuffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchPath, mode, unElementSize, unElements, pulBuffer);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchPath, int mode, BNM::Types::uint unElementSize, BNM::Types::uint unElements, BNM::IL2CPP::Il2CppObject* pulBuffer, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchPath, mode, unElementSize, unElements, pulBuffer, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pulBuffer, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pulBuffer, result);
		}
		
	};
}

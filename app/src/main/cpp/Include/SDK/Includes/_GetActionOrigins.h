#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetActionOrigins : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetActionOrigins", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T Invoke(BNM::Types::ulong actionSetHandle, BNM::Types::ulong digitalActionHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** originsOut, BNM::Types::uint originOutCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionSetHandle, digitalActionHandle, originsOut, originOutCount);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong actionSetHandle, BNM::Types::ulong digitalActionHandle, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** originsOut, BNM::Types::uint originOutCount, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](actionSetHandle, digitalActionHandle, originsOut, originOutCount, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _Read : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_Read", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulBuffer, BNM::Types::nuint pDst, BNM::Types::uint unBytes, BNM::IL2CPP::Il2CppObject* punRead) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulBuffer, pDst, unBytes, punRead);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulBuffer, BNM::Types::nuint pDst, BNM::Types::uint unBytes, BNM::IL2CPP::Il2CppObject* punRead, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulBuffer, pDst, unBytes, punRead, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EIOBufferError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* punRead, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](punRead, result);
		}
		
	};
}

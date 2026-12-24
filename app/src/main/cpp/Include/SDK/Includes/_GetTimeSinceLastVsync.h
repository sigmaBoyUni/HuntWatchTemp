#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetTimeSinceLastVsync : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetTimeSinceLastVsync", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* pfSecondsSinceLastVsync, BNM::IL2CPP::Il2CppObject* pulFrameCounter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pfSecondsSinceLastVsync, pulFrameCounter);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pfSecondsSinceLastVsync, BNM::IL2CPP::Il2CppObject* pulFrameCounter, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pfSecondsSinceLastVsync, pulFrameCounter, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* pfSecondsSinceLastVsync, BNM::IL2CPP::Il2CppObject* pulFrameCounter, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pfSecondsSinceLastVsync, pulFrameCounter, result);
		}
		
	};
}

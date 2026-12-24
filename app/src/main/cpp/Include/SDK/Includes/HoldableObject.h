#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class HoldableObject : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "HoldableObject", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRelease(BNM::IL2CPP::Il2CppObject* zoneReleased, BNM::IL2CPP::Il2CppObject* releasingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRelease", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](zoneReleased, releasingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGrab(BNM::IL2CPP::Il2CppObject* pointGrabbed, BNM::IL2CPP::Il2CppObject* grabbingHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGrab", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointGrabbed, grabbingHand);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DropItemCleanup() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropItemCleanup", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

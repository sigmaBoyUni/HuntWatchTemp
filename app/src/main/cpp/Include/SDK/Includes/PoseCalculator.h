#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class PoseCalculator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "PoseCalculator", BNM::Image("Oculus.Interaction.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Pose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::IL2CPP::Il2CppObject* desiredPose, BNM::IL2CPP::Il2CppObject* relativeTo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredPose, relativeTo);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* desiredPose, BNM::IL2CPP::Il2CppObject* relativeTo, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredPose, relativeTo, callback, $object);
		}
		/* @brief Orig Type: UnityEngine.Pose */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke(BNM::IL2CPP::Il2CppObject* desiredPose, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](desiredPose, result);
		}
		
	};
}

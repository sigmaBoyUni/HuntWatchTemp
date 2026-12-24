#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ISnapPoseDelegate
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ISnapPoseDelegate", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TrackElement(int id, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrackElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, p);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UntrackElement(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UntrackElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SnapElement(int id, BNM::IL2CPP::Il2CppObject* pose) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnsnapElement(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsnapElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MoveTrackedElement(int id, BNM::IL2CPP::Il2CppObject* p) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveTrackedElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, p);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SnapPoseForElement(int id, BNM::IL2CPP::Il2CppObject* pose, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SnapPoseForElement", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, pose, result);
			}
			
		};
	}
}

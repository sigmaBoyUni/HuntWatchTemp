#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class IXROverridesGazeAutoSelect
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "IXROverridesGazeAutoSelect", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideGazeTimeToSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideGazeTimeToSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_gazeTimeToSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gazeTimeToSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideTimeToAutoDeselectGaze() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideTimeToAutoDeselectGaze", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_timeToAutoDeselectGaze() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeToAutoDeselectGaze", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class ActiveStateModel$1 : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "ActiveStateModel`1", BNM::Image("Oculus.Interaction.dll"));
					}
					
					
					/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.IActiveState> */
					template <typename T = void* /*GENERICTYPE*/> T GetChildren(BNM::IL2CPP::Il2CppObject* activeState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildren", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
					}
					/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.IActiveState> */
					template <typename T = void* /*GENERICTYPE*/> T GetChildren_1(void* activeState) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetChildren", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
					}
					
				};
			}
		}
	}
}

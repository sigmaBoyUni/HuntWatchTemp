#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace PoseDetection {
			namespace Debug {
				class ActiveStateDebugTree : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.PoseDetection.Debug", "ActiveStateDebugTree", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Oculus.Interaction.PoseDetection.Debug.IActiveStateModel> */
					template <typename T = void* /*GENERICTYPE*/> static T _models() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_models");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Oculus.Interaction.PoseDetection.Debug.IActiveStateModel> */
					static void set__models(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_models");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RegisterModel(BNM::IL2CPP::Il2CppObject* stateModel) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterModel", 1);
						return __bnm__method__(stateModel);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetChildren(BNM::IL2CPP::Il2CppObject* node, BNM::IL2CPP::Il2CppObject** children) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetChildren", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node, children);
					}
					
				};
			}
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Theme {
						class AffordanceThemeData$1 : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme", "AffordanceThemeData`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.String */
							template <typename T = BNM::Structures::Mono::String*> T stateName() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateName");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.String */
							void set_stateName(BNM::Structures::Mono::String* value) {
								static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("stateName");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T animationStateStartValue() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animationStateStartValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: T */
							void set_animationStateStartValue(void* value) {
								static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("animationStateStartValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T animationStateEndValue() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("animationStateEndValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: T */
							void set_animationStateEndValue(void* value) {
								static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("animationStateEndValue");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							
						};
					}
				}
			}
		}
	}
}

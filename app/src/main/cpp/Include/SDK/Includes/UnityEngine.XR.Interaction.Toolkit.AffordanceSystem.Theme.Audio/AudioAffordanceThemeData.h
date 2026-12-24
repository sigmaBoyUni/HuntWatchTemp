#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Theme {
						namespace Audio {
							class AudioAffordanceThemeData : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio", "AudioAffordanceThemeData", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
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
								/* @brief Orig Type: UnityEngine.AudioClip */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T stateEntered() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateEntered");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.AudioClip */
								void set_stateEntered(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stateEntered");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.AudioClip */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T stateExited() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stateExited");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.AudioClip */
								void set_stateExited(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stateExited");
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
}

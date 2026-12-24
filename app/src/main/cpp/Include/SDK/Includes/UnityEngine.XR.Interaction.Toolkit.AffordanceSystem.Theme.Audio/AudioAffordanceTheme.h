#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Theme {
						namespace Audio {
							class AudioAffordanceTheme : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio", "AudioAffordanceTheme", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio.AudioAffordanceThemeData> */
								template <typename T = void* /*GENERICTYPE*/> T m_List() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio.AudioAffordanceThemeData> */
								void set_m_List(void* /*GENERICTYPE*/ value) {
									static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: System.Void */
								template <typename T = void> T ValidateTheme() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTheme", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio.AudioAffordanceThemeData */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAffordanceThemeDataForIndex(BNM::Types::byte stateIndex) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAffordanceThemeDataForIndex", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stateIndex);
								}
								
							};
						}
					}
				}
			}
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace Unity {
			class AudioInEnumeratorEx

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.Unity", "AudioInEnumeratorEx", BNM::Image("PhotonVoice.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IDIsValid(BNM::IL2CPP::Il2CppObject* en, int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IDIsValid", 2);
					return __bnm__method__(en, id);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T NameAtIndex(BNM::IL2CPP::Il2CppObject* en, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NameAtIndex", 2);
					return __bnm__method__(en, index);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T IDAtIndex(BNM::IL2CPP::Il2CppObject* en, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IDAtIndex", 2);
					return __bnm__method__(en, index);
				}
				
			};
		}
	}
}

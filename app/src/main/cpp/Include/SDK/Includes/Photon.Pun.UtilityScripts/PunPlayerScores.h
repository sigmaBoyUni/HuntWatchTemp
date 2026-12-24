#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PunPlayerScores : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PunPlayerScores", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PlayerScoreProp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerScoreProp");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_PlayerScoreProp(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlayerScoreProp");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

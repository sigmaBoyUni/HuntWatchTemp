#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class SceneManagerHelper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "SceneManagerHelper", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_ActiveSceneName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveSceneName", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_ActiveSceneBuildIndex() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActiveSceneBuildIndex", 0);
				return __bnm__method__();
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class CustomTypes

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "CustomTypes", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memPlayer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memPlayer");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_memPlayer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memPlayer");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Register() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Int16 */
			template <typename T = short> static T SerializePhotonPlayer(BNM::IL2CPP::Il2CppObject* outStream, BNM::IL2CPP::Il2CppObject* customobject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializePhotonPlayer", 2);
				return __bnm__method__(outStream, customobject);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializePhotonPlayer(BNM::IL2CPP::Il2CppObject* inStream, short length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializePhotonPlayer", 2);
				return __bnm__method__(inStream, length);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace PublicKeyConvert {
	class PEMKeyLoader : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PublicKeyConvert", "PEMKeyLoader", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SeqOID() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SeqOID");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_SeqOID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SeqOID");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CompareBytearrays(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* a, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareBytearrays", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Security.Cryptography.RSACryptoServiceProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CryptoServiceProviderFromPublicKeyInfo(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* x509key) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CryptoServiceProviderFromPublicKeyInfo", 1);
			return __bnm__method__(x509key);
		}
		/* @brief Orig Type: System.Security.Cryptography.RSACryptoServiceProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CryptoServiceProviderFromPublicKeyInfo_1(BNM::Structures::Mono::String* base64EncodedKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CryptoServiceProviderFromPublicKeyInfo", 1);
			return __bnm__method__(base64EncodedKey);
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class EncryptedData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "EncryptedData", BNM::Image("Mono.Security.dll"));
		}
		
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> T _version() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		void set__version(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("_version");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Security.PKCS7/ContentInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _content() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Security.PKCS7/ContentInfo */
		void set__content(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Security.PKCS7/ContentInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _encryptionAlgorithm() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encryptionAlgorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Security.PKCS7/ContentInfo */
		void set__encryptionAlgorithm(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_encryptionAlgorithm");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _encrypted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_encrypted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set__encrypted(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_encrypted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Mono.Security.PKCS7/ContentInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_EncryptionAlgorithm() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncryptionAlgorithm", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_EncryptedContent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EncryptedContent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class Constants

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "Constants", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T S_OK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("S_OK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_S_OK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("S_OK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NTE_FILENOTFOUND() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NTE_FILENOTFOUND");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NTE_FILENOTFOUND(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NTE_FILENOTFOUND");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NTE_NO_KEY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NTE_NO_KEY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NTE_NO_KEY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NTE_NO_KEY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NTE_BAD_KEYSET() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NTE_BAD_KEYSET");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NTE_BAD_KEYSET(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NTE_BAD_KEYSET");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T NTE_KEYSET_NOT_DEF() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NTE_KEYSET_NOT_DEF");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_NTE_KEYSET_NOT_DEF(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NTE_KEYSET_NOT_DEF");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T KP_IV() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KP_IV");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_KP_IV(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KP_IV");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T KP_MODE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KP_MODE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_KP_MODE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KP_MODE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T KP_MODE_BITS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KP_MODE_BITS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_KP_MODE_BITS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KP_MODE_BITS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T KP_EFFECTIVE_KEYLEN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KP_EFFECTIVE_KEYLEN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_KP_EFFECTIVE_KEYLEN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("KP_EFFECTIVE_KEYLEN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_CLASS_SIGNATURE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_CLASS_SIGNATURE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_CLASS_SIGNATURE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_CLASS_SIGNATURE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_CLASS_DATA_ENCRYPT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_CLASS_DATA_ENCRYPT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_CLASS_DATA_ENCRYPT(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_CLASS_DATA_ENCRYPT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_CLASS_HASH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_CLASS_HASH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_CLASS_HASH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_CLASS_HASH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_CLASS_KEY_EXCHANGE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_CLASS_KEY_EXCHANGE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_CLASS_KEY_EXCHANGE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_CLASS_KEY_EXCHANGE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_TYPE_DSS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_TYPE_DSS");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_TYPE_DSS(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_TYPE_DSS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_TYPE_RSA() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_TYPE_RSA");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_TYPE_RSA(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_TYPE_RSA");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_TYPE_BLOCK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_TYPE_BLOCK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_TYPE_BLOCK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_TYPE_BLOCK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_TYPE_STREAM() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_TYPE_STREAM");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_TYPE_STREAM(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_TYPE_STREAM");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T ALG_TYPE_ANY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ALG_TYPE_ANY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_ALG_TYPE_ANY(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ALG_TYPE_ANY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_MD5() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_MD5");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_MD5(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_MD5");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_SHA1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_SHA1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_SHA1(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_SHA1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_SHA_256() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_SHA_256");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_SHA_256(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_SHA_256");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_SHA_384() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_SHA_384");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_SHA_384(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_SHA_384");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_SHA_512() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_SHA_512");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_SHA_512(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_SHA_512");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_RSA_KEYX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_RSA_KEYX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_RSA_KEYX(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_RSA_KEYX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_RSA_SIGN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_RSA_SIGN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_RSA_SIGN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_RSA_SIGN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_DSS_SIGN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_DSS_SIGN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_DSS_SIGN(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_DSS_SIGN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_DES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_DES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_DES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_DES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_RC2() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_RC2");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_RC2(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_RC2");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_3DES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_3DES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_3DES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_3DES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_3DES_112() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_3DES_112");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_3DES_112(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_3DES_112");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_AES_128() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_AES_128");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_AES_128(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_AES_128");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_AES_192() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_AES_192");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_AES_192(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_AES_192");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_AES_256() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_AES_256");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_AES_256(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_AES_256");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CALG_RC4() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CALG_RC4");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CALG_RC4(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CALG_RC4");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PROV_RSA_FULL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROV_RSA_FULL");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PROV_RSA_FULL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROV_RSA_FULL");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PROV_DSS_DH() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROV_DSS_DH");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PROV_DSS_DH(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROV_DSS_DH");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PROV_RSA_AES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PROV_RSA_AES");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PROV_RSA_AES(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PROV_RSA_AES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AT_KEYEXCHANGE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AT_KEYEXCHANGE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_AT_KEYEXCHANGE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AT_KEYEXCHANGE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T AT_SIGNATURE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AT_SIGNATURE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_AT_SIGNATURE(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AT_SIGNATURE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PUBLICKEYBLOB() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PUBLICKEYBLOB");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PUBLICKEYBLOB(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PUBLICKEYBLOB");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T PRIVATEKEYBLOB() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRIVATEKEYBLOB");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_PRIVATEKEYBLOB(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PRIVATEKEYBLOB");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T CRYPT_OAEP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_OAEP");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_CRYPT_OAEP(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CRYPT_OAEP");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CRYPT_VERIFYCONTEXT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_VERIFYCONTEXT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CRYPT_VERIFYCONTEXT(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CRYPT_VERIFYCONTEXT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CRYPT_NEWKEYSET() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_NEWKEYSET");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CRYPT_NEWKEYSET(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CRYPT_NEWKEYSET");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CRYPT_DELETEKEYSET() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_DELETEKEYSET");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CRYPT_DELETEKEYSET(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CRYPT_DELETEKEYSET");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CRYPT_MACHINE_KEYSET() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_MACHINE_KEYSET");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CRYPT_MACHINE_KEYSET(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CRYPT_MACHINE_KEYSET");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CRYPT_SILENT() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_SILENT");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CRYPT_SILENT(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CRYPT_SILENT");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CRYPT_EXPORTABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CRYPT_EXPORTABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CRYPT_EXPORTABLE(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CRYPT_EXPORTABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_KEYLEN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_KEYLEN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_KEYLEN(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_KEYLEN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_PUBLICKEYONLY() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_PUBLICKEYONLY");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_PUBLICKEYONLY(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_PUBLICKEYONLY");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_EXPORTABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_EXPORTABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_EXPORTABLE(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_EXPORTABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_REMOVABLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_REMOVABLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_REMOVABLE(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_REMOVABLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_HARDWARE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_HARDWARE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_HARDWARE(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_HARDWARE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_ACCESSIBLE() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_ACCESSIBLE");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_ACCESSIBLE(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_ACCESSIBLE");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_PROTECTED() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_PROTECTED");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_PROTECTED(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_PROTECTED");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_UNIQUE_CONTAINER() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_UNIQUE_CONTAINER");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_UNIQUE_CONTAINER(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_UNIQUE_CONTAINER");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_ALGID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_ALGID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_ALGID(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_ALGID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_PP_CLIENT_HWND() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_PP_CLIENT_HWND");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_PP_CLIENT_HWND(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_PP_CLIENT_HWND");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> static T CLR_PP_PIN() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CLR_PP_PIN");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt32 */
				static void set_CLR_PP_PIN(BNM::Types::uint value) {
					static BNM::Field<BNM::Types::uint> __bnm__field__ = StaticClass().GetField("CLR_PP_PIN");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_RSA_SMIMEalgCMS3DESwrap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_RSA_SMIMEalgCMS3DESwrap");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_RSA_SMIMEalgCMS3DESwrap(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_RSA_SMIMEalgCMS3DESwrap");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_RSA_MD5() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_RSA_MD5");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_RSA_MD5(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_RSA_MD5");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_RSA_RC2CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_RSA_RC2CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_RSA_RC2CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_RSA_RC2CBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_RSA_DES_EDE3_CBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_RSA_DES_EDE3_CBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_RSA_DES_EDE3_CBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_RSA_DES_EDE3_CBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_OIWSEC_desCBC() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_desCBC");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_OIWSEC_desCBC(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_desCBC");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_OIWSEC_SHA1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_OIWSEC_SHA1(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA1");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_OIWSEC_SHA256() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA256");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_OIWSEC_SHA256(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA256");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_OIWSEC_SHA384() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA384");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_OIWSEC_SHA384(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA384");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_OIWSEC_SHA512() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA512");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_OIWSEC_SHA512(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_SHA512");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T OID_OIWSEC_RIPEMD160() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_RIPEMD160");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_OID_OIWSEC_RIPEMD160(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OID_OIWSEC_RIPEMD160");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

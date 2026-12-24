#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Authenticode {
			class AuthenticodeBase : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Security.Authenticode", "AuthenticodeBase", BNM::Image("Mono.Security.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T fileblock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileblock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_fileblock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fileblock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Stream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T fs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Stream */
				void set_fs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("fs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T blockNo() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blockNo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_blockNo(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("blockNo");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T blockLength() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blockLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_blockLength(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("blockLength");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T peOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("peOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_peOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("peOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T dirSecurityOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirSecurityOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_dirSecurityOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dirSecurityOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T dirSecuritySize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dirSecuritySize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_dirSecuritySize(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("dirSecuritySize");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T coffSymbolTableOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("coffSymbolTableOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_coffSymbolTableOffset(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("coffSymbolTableOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T pe64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pe64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_pe64(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("pe64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_PEOffset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PEOffset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Open(BNM::Structures::Mono::String* filename) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](filename);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Open_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rawdata) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Open", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawdata);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Close() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Close", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ReadFirstBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadFirstBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ProcessFirstBlock() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessFirstBlock", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSecurityEntry() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSecurityEntry", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetHash(BNM::IL2CPP::Il2CppObject* hash) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHash", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hash);
				}
				
			};
		}
	}
}

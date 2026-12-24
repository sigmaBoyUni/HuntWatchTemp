#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Cryptography {
			class MACTripleDES : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Cryptography", "MACTripleDES", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Security.Cryptography.ICryptoTransform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_encryptor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_encryptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.ICryptoTransform */
				void set_m_encryptor(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_encryptor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.CryptoStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _cs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.CryptoStream */
				void set__cs(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_cs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.TailStream */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.TailStream */
				void set__ts(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T m_bitsPerByte() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bitsPerByte");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_m_bitsPerByte(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_bitsPerByte");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T m_bytesPerBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bytesPerBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_m_bytesPerBlock(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_bytesPerBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.TripleDES */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T des() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("des");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.TripleDES */
				void set_des(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("des");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Security.Cryptography.PaddingMode */
				template <typename T = int> T get_Padding() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Padding", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Padding(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Padding", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HashCore(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* rgbData, int ibStart, int cbSize) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashCore", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rgbData, ibStart, cbSize);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HashFinal() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashFinal", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				
			};
		}
	}
}

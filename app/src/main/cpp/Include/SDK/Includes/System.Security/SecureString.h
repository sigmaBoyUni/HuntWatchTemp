#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		class SecureString : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Security", "SecureString", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T BlockSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BlockSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_BlockSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("BlockSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxSize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxSize");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxSize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxSize");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T length() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_length(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("length");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T disposed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_disposed(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("disposed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T read_only() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("read_only");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_read_only(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("read_only");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Length() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Length", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecureString */
			template <typename T = System::Security::SecureString*> T Copy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Encrypt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Encrypt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Decrypt() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Decrypt", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Alloc(int length, bool realloc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Alloc", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length, realloc);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBuffer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBuffer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

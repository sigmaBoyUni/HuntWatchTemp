#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HostHeaderString : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HostHeaderString", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_Converted() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Converted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_Converted(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_Converted");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_String() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_String");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_String(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_String");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Bytes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Bytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_m_Bytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Bytes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::Structures::Mono::String* s) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](s);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Convert() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Convert", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_String() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_String", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_String(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_String", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ByteCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ByteCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Bytes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Bytes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Copy(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* destBytes, int destByteIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Copy", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destBytes, destByteIndex);
			}
			
		};
	}
}

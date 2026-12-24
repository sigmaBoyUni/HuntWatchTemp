#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		class SecurityDocument : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Security", "SecurityDocument", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			void set_m_data(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T GuaranteeSize(int size) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GuaranteeSize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddString(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AppendString(BNM::Structures::Mono::String* str, BNM::IL2CPP::Il2CppObject* position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AppendString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](str, position);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T EncodedStringSize(BNM::Structures::Mono::String* str) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodedStringSize", 1);
				return __bnm__method__(str);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString(BNM::IL2CPP::Il2CppObject* position, bool bCreate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, bCreate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddToken(BNM::Types::byte b, BNM::IL2CPP::Il2CppObject* position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToken", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](b, position);
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRootElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRootElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElement(int position, bool bCreate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, bCreate);
			}
			/* @brief Orig Type: System.Security.SecurityElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T InternalGetElement(BNM::IL2CPP::Il2CppObject* position, bool bCreate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalGetElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, bCreate);
			}
			
		};
	}
}

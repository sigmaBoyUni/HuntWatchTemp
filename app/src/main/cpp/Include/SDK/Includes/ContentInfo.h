#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ContentInfo : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ContentInfo", BNM::Image("Mono.Security.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T contentType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_contentType(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("contentType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Mono.Security.ASN1 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T content() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Mono.Security.ASN1 */
		void set_content(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Mono.Security.ASN1 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ASN1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ASN1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: Mono.Security.ASN1 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Content() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Content", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Content(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Content", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_ContentType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContentType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_ContentType(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ContentType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Mono.Security.ASN1 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetASN1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetASN1", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

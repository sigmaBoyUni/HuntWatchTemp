#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class JsonConfig

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "JsonConfig", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ID_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_ID_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ID_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T TYPE_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TYPE_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_TYPE_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("TYPE_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T REGULAR_ARRAY_LENGTH_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("REGULAR_ARRAY_LENGTH_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_REGULAR_ARRAY_LENGTH_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("REGULAR_ARRAY_LENGTH_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PRIMITIVE_ARRAY_LENGTH_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRIMITIVE_ARRAY_LENGTH_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PRIMITIVE_ARRAY_LENGTH_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRIMITIVE_ARRAY_LENGTH_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T REGULAR_ARRAY_CONTENT_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("REGULAR_ARRAY_CONTENT_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_REGULAR_ARRAY_CONTENT_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("REGULAR_ARRAY_CONTENT_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PRIMITIVE_ARRAY_CONTENT_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PRIMITIVE_ARRAY_CONTENT_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PRIMITIVE_ARRAY_CONTENT_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PRIMITIVE_ARRAY_CONTENT_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T INTERNAL_REF_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INTERNAL_REF_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_INTERNAL_REF_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("INTERNAL_REF_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EXTERNAL_INDEX_REF_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EXTERNAL_INDEX_REF_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EXTERNAL_INDEX_REF_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EXTERNAL_INDEX_REF_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EXTERNAL_GUID_REF_SIG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EXTERNAL_GUID_REF_SIG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EXTERNAL_GUID_REF_SIG(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EXTERNAL_GUID_REF_SIG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EXTERNAL_STRING_REF_SIG_OLD() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EXTERNAL_STRING_REF_SIG_OLD");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EXTERNAL_STRING_REF_SIG_OLD(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EXTERNAL_STRING_REF_SIG_OLD");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T EXTERNAL_STRING_REF_SIG_FIXED() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EXTERNAL_STRING_REF_SIG_FIXED");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_EXTERNAL_STRING_REF_SIG_FIXED(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EXTERNAL_STRING_REF_SIG_FIXED");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

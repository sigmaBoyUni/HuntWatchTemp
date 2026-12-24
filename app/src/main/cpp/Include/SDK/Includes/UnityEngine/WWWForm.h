#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class WWWForm : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "WWWForm", BNM::Image("UnityEngine.UnityWebRequestModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<System.Byte[]> */
		template <typename T = void* /*GENERICTYPE*/> T formData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.Byte[]> */
		void set_formData(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("formData");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T fieldNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fieldNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_fieldNames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("fieldNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T fileNames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_fileNames(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("fileNames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T types() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("types");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
		void set_types(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("types");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T boundary() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boundary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		void set_boundary(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("boundary");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T containsFiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("containsFiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_containsFiles(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("containsFiles");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dDash() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dDash");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_dDash(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dDash");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T crlf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("crlf");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_crlf(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("crlf");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T contentTypeHeader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contentTypeHeader");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_contentTypeHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("contentTypeHeader");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dispositionHeader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dispositionHeader");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_dispositionHeader(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dispositionHeader");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T endQuote() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endQuote");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_endQuote(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("endQuote");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T fileNameField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fileNameField");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_fileNameField(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("fileNameField");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ampersand() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ampersand");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_ampersand(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("ampersand");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T equal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("equal");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte[] */
		static void set_equal(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("equal");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Text.Encoding */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_DefaultEncoding() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultEncoding", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddField(BNM::Structures::Mono::String* fieldName, BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddField", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddField_1(BNM::Structures::Mono::String* fieldName, BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* e) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddField", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, $value, e);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddField_2(BNM::Structures::Mono::String* fieldName, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddField", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fieldName, i);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.String> */
		template <typename T = void* /*GENERICTYPE*/> T get_headers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_headers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Byte[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_data() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_data", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

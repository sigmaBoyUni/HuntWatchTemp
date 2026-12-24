#pragma once
#include <BNMIncludes.hpp>

namespace LitJson {
	class JsonMapper : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("LitJson", "JsonMapper", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T max_nesting_depth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("max_nesting_depth");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_max_nesting_depth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("max_nesting_depth");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.IFormatProvider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T datetime_format() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("datetime_format");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IFormatProvider */
		static void set_datetime_format(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("datetime_format");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc> */
		template <typename T = void* /*GENERICTYPE*/> static T base_exporters_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("base_exporters_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc> */
		static void set_base_exporters_table(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("base_exporters_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc> */
		template <typename T = void* /*GENERICTYPE*/> static T custom_exporters_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("custom_exporters_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ExporterFunc> */
		static void set_custom_exporters_table(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("custom_exporters_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>> */
		template <typename T = void* /*GENERICTYPE*/> static T base_importers_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("base_importers_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>> */
		static void set_base_importers_table(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("base_importers_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>> */
		template <typename T = void* /*GENERICTYPE*/> static T custom_importers_table() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("custom_importers_table");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,LitJson.ImporterFunc>> */
		static void set_custom_importers_table(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("custom_importers_table");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata> */
		template <typename T = void* /*GENERICTYPE*/> static T array_metadata() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("array_metadata");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ArrayMetadata> */
		static void set_array_metadata(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("array_metadata");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T array_metadata_lock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("array_metadata_lock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_array_metadata_lock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("array_metadata_lock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>> */
		template <typename T = void* /*GENERICTYPE*/> static T conv_ops() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("conv_ops");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IDictionary`2<System.Type,System.Reflection.MethodInfo>> */
		static void set_conv_ops(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("conv_ops");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T conv_ops_lock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("conv_ops_lock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_conv_ops_lock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("conv_ops_lock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata> */
		template <typename T = void* /*GENERICTYPE*/> static T object_metadata() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("object_metadata");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,LitJson.ObjectMetadata> */
		static void set_object_metadata(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("object_metadata");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T object_metadata_lock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("object_metadata_lock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_object_metadata_lock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("object_metadata_lock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>> */
		template <typename T = void* /*GENERICTYPE*/> static T type_properties() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type_properties");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.IDictionary`2<System.Type,System.Collections.Generic.IList`1<LitJson.PropertyMetadata>> */
		static void set_type_properties(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("type_properties");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T type_properties_lock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type_properties_lock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_type_properties_lock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("type_properties_lock");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: LitJson.JsonWriter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T static_writer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("static_writer");
			return __bnm__field__();
		}
		/* @param value Orig Type: LitJson.JsonWriter */
		static void set_static_writer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("static_writer");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T static_writer_lock() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("static_writer_lock");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Object */
		static void set_static_writer_lock(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("static_writer_lock");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddArrayMetadata(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddArrayMetadata", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddObjectMetadata(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddObjectMetadata", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T AddTypeProperties(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTypeProperties", 1);
			return __bnm__method__(type);
		}
		/* @brief Orig Type: System.Reflection.MethodInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetConvOp(BNM::MonoType* t1, BNM::MonoType* t2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConvOp", 2);
			return __bnm__method__(t1, t2);
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadValue(BNM::MonoType* inst_type, BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 2);
			return __bnm__method__(inst_type, reader);
		}
		/* @brief Orig Type: LitJson.IJsonWrapper */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadValue_1(BNM::IL2CPP::Il2CppObject* factory, BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 2);
			return __bnm__method__(factory, reader);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterBaseExporters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterBaseExporters", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterBaseImporters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterBaseImporters", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterImporter(void* /*GENERICTYPE*/ table, BNM::MonoType* json_type, BNM::MonoType* value_type, BNM::IL2CPP::Il2CppObject* importer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterImporter", 4);
			return __bnm__method__(table, json_type, value_type, importer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T WriteValue(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* writer, bool writer_is_private, int depth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValue", 4);
			return __bnm__method__(obj, writer, writer_is_private, depth);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T ToJson(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 1);
			return __bnm__method__(obj);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ToJson_1(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject* writer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 2);
			return __bnm__method__(obj, writer);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject(BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 1);
			return __bnm__method__(reader);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_1(BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 1);
			return __bnm__method__(reader);
		}
		/* @brief Orig Type: LitJson.JsonData */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToObject_2(BNM::Structures::Mono::String* json) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 1);
			return __bnm__method__(json);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T ToObject_3(BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 1);
			return __bnm__method__(reader);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T ToObject_4(BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 1);
			return __bnm__method__(reader);
		}
		/* @brief Orig Type: T */
		template <typename T = void*> static T ToObject_5(BNM::Structures::Mono::String* json) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToObject", 1);
			return __bnm__method__(json);
		}
		/* @brief Orig Type: LitJson.IJsonWrapper */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToWrapper(BNM::IL2CPP::Il2CppObject* factory, BNM::IL2CPP::Il2CppObject* reader) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWrapper", 2);
			return __bnm__method__(factory, reader);
		}
		/* @brief Orig Type: LitJson.IJsonWrapper */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T ToWrapper_1(BNM::IL2CPP::Il2CppObject* factory, BNM::Structures::Mono::String* json) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToWrapper", 2);
			return __bnm__method__(factory, json);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterExporter(void* /*GENERICTYPE*/ exporter) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterExporter", 1);
			return __bnm__method__(exporter);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterImporter_1(void* /*GENERICTYPE*/ importer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterImporter", 1);
			return __bnm__method__(importer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnregisterExporters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterExporters", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UnregisterImporters() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterImporters", 0);
			return __bnm__method__();
		}
		
	};
}

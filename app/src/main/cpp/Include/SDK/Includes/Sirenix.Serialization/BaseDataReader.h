#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class BaseDataReader : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "BaseDataReader", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.DeserializationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T context() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.DeserializationContext */
			void set_context(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("context");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T stream() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.IO.Stream */
			void set_stream(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("stream");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrentNodeId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentNodeId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_CurrentNodeDepth() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentNodeDepth", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CurrentNodeName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentNodeName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.IO.Stream */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Stream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Stream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Stream(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Stream", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.DeserializationContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Context() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Context(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Context", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnterNode(BNM::IL2CPP::Il2CppObject** type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExitNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T EnterArray(BNM::IL2CPP::Il2CppObject** length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnterArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ExitArray() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExitArray", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadPrimitiveArray(void** array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadPrimitiveArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
			}
			/* @brief Orig Type: Sirenix.Serialization.EntryType */
			template <typename T = BNM::Types::byte> T PeekEntry(BNM::IL2CPP::Il2CppObject** name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekEntry", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInternalReference(BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadExternalReference(BNM::IL2CPP::Il2CppObject** index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadExternalReference_1(BNM::IL2CPP::Il2CppObject** guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](guid);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadExternalReference_2(BNM::IL2CPP::Il2CppObject** id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadExternalReference", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadChar(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadChar", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadString(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadGuid(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadGuid", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadSByte(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSByte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInt16(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInt32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadInt64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadByte(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadUInt16(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt16", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadUInt32(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt32", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadUInt64(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUInt64", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadDecimal(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDecimal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadSingle(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingle", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadDouble(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDouble", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadBoolean(BNM::IL2CPP::Il2CppObject** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBoolean", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ReadNull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadNull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SkipEntry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SkipEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareNewSerializationSession() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareNewSerializationSession", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetDataDump() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataDump", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.EntryType */
			template <typename T = BNM::Types::byte> T PeekEntry_1() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Sirenix.Serialization.EntryType */
			template <typename T = BNM::Types::byte> T ReadToNextEntry() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadToNextEntry", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

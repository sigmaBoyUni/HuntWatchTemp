#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializationNodeDataWriter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationNodeDataWriter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.SerializationNode> */
			template <typename T = void* /*GENERICTYPE*/> T nodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.SerializationNode> */
			void set_nodes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			template <typename T = void* /*GENERICTYPE*/> T primitiveTypeWriters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primitiveTypeWriters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Delegate> */
			void set_primitiveTypeWriters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("primitiveTypeWriters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Sirenix.Serialization.SerializationNode> */
			template <typename T = void* /*GENERICTYPE*/> T get_Nodes() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Nodes", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Nodes(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Nodes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginArrayNode(int64_t length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginArrayNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginReferenceNode(BNM::Structures::Mono::String* name, BNM::MonoType* type, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginReferenceNode", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginStructNode(BNM::Structures::Mono::String* name, BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginStructNode", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, type);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndArrayNode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndArrayNode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndNode(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndNode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareNewSerializationSession() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareNewSerializationSession", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteBoolean(BNM::Structures::Mono::String* name, bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBoolean", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteByte(BNM::Structures::Mono::String* name, BNM::Types::byte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteChar(BNM::Structures::Mono::String* name, char $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteChar", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteDecimal(BNM::Structures::Mono::String* name, BNM::Types::decimal $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDecimal", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteSingle(BNM::Structures::Mono::String* name, float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingle", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteDouble(BNM::Structures::Mono::String* name, double $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDouble", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* guid) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, guid);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference_1(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteExternalReference_2(BNM::Structures::Mono::String* name, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteExternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteGuid(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteGuid", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInt16(BNM::Structures::Mono::String* name, short $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt16", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInt32(BNM::Structures::Mono::String* name, int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt32", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInt64(BNM::Structures::Mono::String* name, int64_t $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt64", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteInternalReference(BNM::Structures::Mono::String* name, int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInternalReference", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteNull(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteNull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WritePrimitiveArray(void* array) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WritePrimitiveArray", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteSByte(BNM::Structures::Mono::String* name, BNM::Types::sbyte $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSByte", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteString(BNM::Structures::Mono::String* name, BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteUInt16(BNM::Structures::Mono::String* name, BNM::Types::ushort $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt16", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteUInt32(BNM::Structures::Mono::String* name, BNM::Types::uint $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt32", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteUInt64(BNM::Structures::Mono::String* name, BNM::Types::ulong $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUInt64", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FlushToStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushToStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetDataDump() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDataDump", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

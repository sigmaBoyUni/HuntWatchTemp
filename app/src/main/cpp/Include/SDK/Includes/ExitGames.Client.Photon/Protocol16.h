#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class Protocol16 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "Protocol16", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T versionBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("versionBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_versionBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("versionBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memShort() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memShort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memShort(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memShort");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memLongBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memLongBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int64[] */
				void set_memLongBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memLongBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memLongBlockBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memLongBlockBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memLongBlockBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memLongBlockBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memFloatBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memFloatBlock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				static void set_memFloatBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memFloatBlock");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memFloatBlockBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memFloatBlockBytes");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_memFloatBlockBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memFloatBlockBytes");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Double[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memDoubleBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memDoubleBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Double[] */
				void set_memDoubleBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memDoubleBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memDoubleBlockBytes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memDoubleBlockBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memDoubleBlockBytes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memDoubleBlockBytes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memInteger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memInteger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memInteger(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memInteger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memLong() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memLong");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memLong(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memLong");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memFloat() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memFloat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memFloat(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memFloat");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memDouble() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memDouble");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memDouble(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memDouble");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_ProtocolType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ProtocolType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_VersionBytes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VersionBytes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T SerializeCustom(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* serObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeCustom", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeCustom(BNM::IL2CPP::Il2CppObject* din, BNM::Types::byte customTypeCode, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeCustom", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, customTypeCode, flags);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T GetTypeOfCode(BNM::Types::byte typeCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTypeOfCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](typeCode);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Protocol16/GpType */
				template <typename T = BNM::Types::byte> T GetCodeOfType(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodeOfType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
				}
				/* @brief Orig Type: System.Array */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateArrayByType(BNM::Types::byte arrayType, short length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateArrayByType", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arrayType, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationRequest(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* operation, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationRequest", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, operation, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationRequest_1(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte operationCode, void* /*GENERICTYPE*/ parameters, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationRequest", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, operationCode, parameters, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationRequest_2(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte operationCode, BNM::IL2CPP::Il2CppObject* parameters, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationRequest", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, operationCode, parameters, setType);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.OperationRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeOperationRequest(BNM::IL2CPP::Il2CppObject* din, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeOperationRequest", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, flags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationResponse(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationResponse", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, serObject, setType);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DisconnectMessage */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeDisconnectMessage(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDisconnectMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.OperationResponse */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeOperationResponse(BNM::IL2CPP::Il2CppObject* stream, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeOperationResponse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeEventData(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeEventData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, serObject, setType);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.EventData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeEventData(BNM::IL2CPP::Il2CppObject* din, BNM::IL2CPP::Il2CppObject* target, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeEventData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, target, flags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeParameterTable(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeParameterTable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, parameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeParameterTable_1(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeParameterTable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, parameters);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T DeserializeParameterTable(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ target) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeParameterTable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, target);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ParameterDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeParameterDictionary(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* target, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeParameterDictionary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, target, flags);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeByte(BNM::IL2CPP::Il2CppObject* dout, BNM::Types::byte serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeByte", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeBoolean(BNM::IL2CPP::Il2CppObject* dout, bool serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeBoolean", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeShort(BNM::IL2CPP::Il2CppObject* dout, short serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeShort", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeLengthAsShort(BNM::IL2CPP::Il2CppObject* dout, int serObject, BNM::Structures::Mono::String* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeLengthAsShort", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeInteger(BNM::IL2CPP::Il2CppObject* dout, int serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeInteger", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeLong(BNM::IL2CPP::Il2CppObject* dout, int64_t serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeLong", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeFloat(BNM::IL2CPP::Il2CppObject* dout, float serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeFloat", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeDouble(BNM::IL2CPP::Il2CppObject* dout, double serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDouble", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeString(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::String* $value, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeString", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeArray(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeByteArray(BNM::IL2CPP::Il2CppObject* dout, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeByteArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeByteArraySegment(BNM::IL2CPP::Il2CppObject* dout, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serObject, int offset, int count, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeByteArraySegment", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, offset, count, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeIntArrayOptimized(BNM::IL2CPP::Il2CppObject* inWriter, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeIntArrayOptimized", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inWriter, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeStringArray(BNM::IL2CPP::Il2CppObject* dout, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeStringArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeObjectArray(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* objects, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeObjectArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, objects, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeHashTable(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeHashTable", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeDictionary(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDictionary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeDictionaryHeader(BNM::IL2CPP::Il2CppObject* writer, BNM::MonoType* dictType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDictionaryHeader", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer, dictType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeDictionaryHeader_1(BNM::IL2CPP::Il2CppObject* writer, BNM::IL2CPP::Il2CppObject* dict, BNM::IL2CPP::Il2CppObject** setKeyType, BNM::IL2CPP::Il2CppObject** setValueType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDictionaryHeader", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer, dict, setKeyType, setValueType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeDictionaryElements(BNM::IL2CPP::Il2CppObject* writer, BNM::IL2CPP::Il2CppObject* dict, bool setKeyType, bool setValueType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeDictionaryElements", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer, dict, setKeyType, setValueType);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* din, BNM::Types::byte type, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, type, flags);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T DeserializeByte(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DeserializeBoolean(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeBoolean", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T DeserializeShort(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeShort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T DeserializeInteger(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeInteger", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T DeserializeLong(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeLong", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T DeserializeFloat(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeFloat", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T DeserializeDouble(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDouble", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T DeserializeString(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Array */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeArray(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeserializeByteArray(BNM::IL2CPP::Il2CppObject* din, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeByteArray", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, size);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeserializeIntArray(BNM::IL2CPP::Il2CppObject* din, int size) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeIntArray", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, size);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeserializeStringArray(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeStringArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T DeserializeObjectArray(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeObjectArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeHashTable(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeHashTable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Collections.IDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeDictionary(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDictionary", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T DeserializeDictionaryArray(BNM::IL2CPP::Il2CppObject* din, short size, BNM::IL2CPP::Il2CppObject** arrayResult) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDictionaryArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, size, arrayResult);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T DeserializeDictionaryType(BNM::IL2CPP::Il2CppObject* reader, BNM::IL2CPP::Il2CppObject** keyTypeCode, BNM::IL2CPP::Il2CppObject** valTypeCode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDictionaryType", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader, keyTypeCode, valTypeCode);
				}
				
			};
		}
	}
}

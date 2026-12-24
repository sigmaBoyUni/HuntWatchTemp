#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class Protocol18 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "Protocol18", BNM::Image("Photon3Unity3D.dll"));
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
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T boolMasks() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boolMasks");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_boolMasks(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("boolMasks");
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
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memFloatBlock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memFloatBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set_memFloatBlock(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memFloatBlock");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memCustomTypeBodyLengthSerialized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memCustomTypeBodyLengthSerialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memCustomTypeBodyLengthSerialized(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memCustomTypeBodyLengthSerialized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memCompressedUInt32() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memCompressedUInt32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memCompressedUInt32(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memCompressedUInt32");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T memCompressedUInt64() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memCompressedUInt64");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_memCompressedUInt64(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memCompressedUInt64");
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Serialize(BNM::IL2CPP::Il2CppObject* dout, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeShort(BNM::IL2CPP::Il2CppObject* dout, short serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeShort", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeString(BNM::IL2CPP::Il2CppObject* dout, BNM::Structures::Mono::String* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeString", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dout, serObject, setType);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize(BNM::IL2CPP::Il2CppObject* din, BNM::Types::byte type, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, type, flags);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T DeserializeShort(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeShort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T DeserializeByte(BNM::IL2CPP::Il2CppObject* din) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetAllowedDictionaryKeyTypes(BNM::Types::byte gpType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllowedDictionaryKeyTypes", 1);
					return __bnm__method__(gpType);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> static T GetClrArrayType(BNM::Types::byte gpType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClrArrayType", 1);
					return __bnm__method__(gpType);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Protocol18/GpType */
				template <typename T = BNM::Types::byte> T GetCodeOfType(BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodeOfType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Protocol18/GpType */
				template <typename T = BNM::Types::byte> T GetCodeOfTypeCode(int type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCodeOfTypeCode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Read(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Read_1(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte gpType, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, gpType, flags, parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReadBoolean(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBoolean", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T ReadByte(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByte", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int16 */
				template <typename T = short> T ReadInt16(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.UInt16 */
				template <typename T = BNM::Types::ushort> T ReadUShort(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadUShort", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadInt32(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T ReadInt64(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T ReadSingle(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingle", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Double */
				template <typename T = double> T ReadDouble(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDouble", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ByteArraySlice */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadNonAllocByteArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadNonAllocByteArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadByteArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadByteArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadCustomType(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte gpType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCustomType", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, gpType);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.EventData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeEventData(BNM::IL2CPP::Il2CppObject* din, BNM::IL2CPP::Il2CppObject* target, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeEventData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, target, flags);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T ReadParameterTable(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ target, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadParameterTable", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, target, flags);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.ParameterDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadParameterDictionary(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* target, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadParameterDictionary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, target, flags);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadHashtable(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHashtable", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadIntArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadIntArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.OperationRequest */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeOperationRequest(BNM::IL2CPP::Il2CppObject* din, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeOperationRequest", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, flags);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.OperationResponse */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeOperationResponse(BNM::IL2CPP::Il2CppObject* stream, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeOperationResponse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.DisconnectMessage */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeDisconnectMessage(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeDisconnectMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ReadString(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadString", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadCustomTypeArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCustomTypeArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T ReadDictionaryType(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte* keyReadType, BNM::Types::byte* valueReadType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDictionaryType", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, keyReadType, valueReadType);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T ReadDictionaryType_1(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDictionaryType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Type */
				template <typename T = BNM::MonoType*> T GetDictArrayType(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDictArrayType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Collections.IDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadDictionary(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDictionary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ReadDictionaryElements(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte keyReadType, BNM::Types::byte valueReadType, BNM::IL2CPP::Il2CppObject* dictionary, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDictionaryElements", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, keyReadType, valueReadType, dictionary, flags, parameters);
				}
				/* @brief Orig Type: System.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadObjectArray(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadObjectArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadWrapperArray(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadWrapperArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Boolean[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadBooleanArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadBooleanArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int16[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadInt16Array(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt16Array", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadSingleArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadSingleArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Double[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadDoubleArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDoubleArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.String[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadStringArray(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadStringArray", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.Hashtable[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadHashtableArray(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadHashtableArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Collections.IDictionary[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadDictionaryArray(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadDictionaryArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Array */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadArrayInArray(BNM::IL2CPP::Il2CppObject* stream, int flags, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadArrayInArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, flags, parameters);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadInt1(BNM::IL2CPP::Il2CppObject* stream, bool signNegative) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt1", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, signNegative);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadInt2(BNM::IL2CPP::Il2CppObject* stream, bool signNegative) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInt2", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, signNegative);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ReadCompressedInt32(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompressedInt32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T ReadCompressedUInt32(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompressedUInt32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T ReadCompressedInt64(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompressedInt64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T ReadCompressedUInt64(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompressedUInt64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadCompressedInt32Array(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompressedInt32Array", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int64[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ReadCompressedInt64Array(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadCompressedInt64Array", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T DecodeZigZag32(BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeZigZag32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int64 */
				template <typename T = int64_t> T DecodeZigZag64(BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DecodeZigZag64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Write_1(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, BNM::Types::byte gpType, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, gpType, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeEventData(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeEventData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteParameterTable(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteParameterTable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, parameters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteParameterTable_1(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* parameters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteParameterTable", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, parameters);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationResponse(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationResponse", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteByte(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByte", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBoolean(BNM::IL2CPP::Il2CppObject* stream, bool $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBoolean", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteUShort(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::ushort $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteUShort", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteInt16(BNM::IL2CPP::Il2CppObject* stream, short $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt16", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDouble(BNM::IL2CPP::Il2CppObject* stream, double $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDouble", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteSingle(BNM::IL2CPP::Il2CppObject* stream, float $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingle", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteString(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::String* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteString", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteHashtable(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteHashtable", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteByteArray(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByteArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteArraySegmentByte(BNM::IL2CPP::Il2CppObject* stream, void* /*GENERICTYPE*/ seg, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArraySegmentByte", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, seg, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteByteArraySlice(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* buffer, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteByteArraySlice", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, buffer, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteInt32ArrayCompressed(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt32ArrayCompressed", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteInt64ArrayCompressed(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt64ArrayCompressed", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, values, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteBoolArray(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteBoolArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteInt16Array(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteInt16Array", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteSingleArray(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteSingleArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, values, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDoubleArray(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDoubleArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, values, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteStringArray(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* value0, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteStringArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, value0, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteObjectArray(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* array, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, array, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteObjectArray_1(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* array, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteObjectArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, array, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteArrayInArray(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayInArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCustomTypeBody(BNM::IL2CPP::Il2CppObject* customType, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCustomTypeBody", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](customType, stream, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCustomType(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCustomType", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCustomTypeArray(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCustomTypeArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WriteArrayHeader(BNM::IL2CPP::Il2CppObject* stream, BNM::MonoType* type) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayHeader", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, type);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDictionaryElements(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* dictionary, BNM::Types::byte keyWriteType, BNM::Types::byte valueWriteType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDictionaryElements", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, dictionary, keyWriteType, valueWriteType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDictionary(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* dict, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDictionary", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, dict, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDictionaryHeader(BNM::IL2CPP::Il2CppObject* stream, BNM::MonoType* type, BNM::Types::byte* keyWriteType, BNM::Types::byte* valueWriteType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDictionaryHeader", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, type, keyWriteType, valueWriteType);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WriteArrayType(BNM::IL2CPP::Il2CppObject* stream, BNM::MonoType* type, BNM::Types::byte* writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteArrayType", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, type, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteHashtableArray(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteHashtableArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteDictionaryArray(BNM::IL2CPP::Il2CppObject* stream, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dictArray, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteDictionaryArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, dictArray, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteIntLength(BNM::IL2CPP::Il2CppObject* stream, int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteIntLength", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteVarInt32(BNM::IL2CPP::Il2CppObject* stream, int $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteVarInt32", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCompressedInt32(BNM::IL2CPP::Il2CppObject* stream, int $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCompressedInt32", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCompressedInt64(BNM::IL2CPP::Il2CppObject* stream, int64_t $value, bool writeType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCompressedInt64", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value, writeType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCompressedUInt32(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCompressedUInt32", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T WriteCompressedUInt32_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer, BNM::Types::uint $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCompressedUInt32", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T WriteCompressedUInt64(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::ulong $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteCompressedUInt64", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, $value);
				}
				/* @brief Orig Type: System.UInt32 */
				template <typename T = BNM::Types::uint> T EncodeZigZag32(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeZigZag32", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T EncodeZigZag64(int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EncodeZigZag64", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}

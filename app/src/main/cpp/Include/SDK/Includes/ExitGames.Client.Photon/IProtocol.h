#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class IProtocol : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "IProtocol", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.ByteArraySlicePool */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ByteArraySlicePool() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ByteArraySlicePool");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.ByteArraySlicePool */
				void set_ByteArraySlicePool(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ByteArraySlicePool");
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeEventData(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeEventData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, serObject, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationRequest(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte operationCode, void* /*GENERICTYPE*/ parameters, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationRequest", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, operationCode, parameters, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationRequest_1(BNM::IL2CPP::Il2CppObject* stream, BNM::Types::byte operationCode, BNM::IL2CPP::Il2CppObject* parameters, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationRequest", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, operationCode, parameters, setType);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeOperationResponse(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* serObject, bool setType) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeOperationResponse", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, serObject, setType);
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
				/* @brief Orig Type: ExitGames.Client.Photon.EventData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeEventData(BNM::IL2CPP::Il2CppObject* din, BNM::IL2CPP::Il2CppObject* target, int flags) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeEventData", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](din, target, flags);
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
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Serialize_1(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize_1(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Deserialize_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serializedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](serializedData);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T DeserializeMessage(BNM::IL2CPP::Il2CppObject* stream) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeMessage", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SerializeMessage(BNM::IL2CPP::Il2CppObject* ms, BNM::IL2CPP::Il2CppObject* msg) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeMessage", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ms, msg);
				}
				
			};
		}
	}
}

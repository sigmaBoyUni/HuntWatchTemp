#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class Protocol : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "Protocol", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,ExitGames.Client.Photon.CustomType> */
				template <typename T = void* /*GENERICTYPE*/> static T TypeDict() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TypeDict");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,ExitGames.Client.Photon.CustomType> */
				static void set_TypeDict(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TypeDict");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,ExitGames.Client.Photon.CustomType> */
				template <typename T = void* /*GENERICTYPE*/> static T CodeDict() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CodeDict");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Byte,ExitGames.Client.Photon.CustomType> */
				static void set_CodeDict(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CodeDict");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.IProtocol */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T ProtocolDefault() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProtocolDefault");
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.IProtocol */
				static void set_ProtocolDefault(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ProtocolDefault");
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
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T memDeserialize() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("memDeserialize");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				static void set_memDeserialize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("memDeserialize");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryRegisterType(BNM::MonoType* type, BNM::Types::byte typeCode, BNM::IL2CPP::Il2CppObject* serializeFunction, BNM::IL2CPP::Il2CppObject* deserializeFunction) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterType", 4);
					return __bnm__method__(type, typeCode, serializeFunction, deserializeFunction);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TryRegisterType_1(BNM::MonoType* type, BNM::Types::byte typeCode, BNM::IL2CPP::Il2CppObject* serializeFunction, BNM::IL2CPP::Il2CppObject* deserializeFunction) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryRegisterType", 4);
					return __bnm__method__(type, typeCode, serializeFunction, deserializeFunction);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Serialize(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 1);
					return __bnm__method__(obj);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Deserialize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* serializedData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 1);
					return __bnm__method__(serializedData);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Serialize_1(short $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 3);
					return __bnm__method__($value, target, targetOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Serialize_2(int $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 3);
					return __bnm__method__($value, target, targetOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Serialize_3(float $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, BNM::IL2CPP::Il2CppObject* targetOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Serialize", 3);
					return __bnm__method__($value, target, targetOffset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Deserialize_1(BNM::IL2CPP::Il2CppObject** $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__($value, source, offset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Deserialize_2(BNM::IL2CPP::Il2CppObject** $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__($value, source, offset);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Deserialize_3(BNM::IL2CPP::Il2CppObject** $value, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* source, BNM::IL2CPP::Il2CppObject* offset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deserialize", 3);
					return __bnm__method__($value, source, offset);
				}
				
			};
		}
	}
}

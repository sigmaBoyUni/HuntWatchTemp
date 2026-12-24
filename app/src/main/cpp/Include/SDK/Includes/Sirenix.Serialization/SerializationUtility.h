#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class SerializationUtility

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationUtility", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			/* @brief Orig Type: Sirenix.Serialization.IDataWriter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateWriter(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* context, int format) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateWriter", 3);
				return __bnm__method__(stream, context, format);
			}
			/* @brief Orig Type: Sirenix.Serialization.IDataReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateReader(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* context, int format) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateReader", 3);
				return __bnm__method__(stream, context, format);
			}
			/* @brief Orig Type: Sirenix.Serialization.IDataWriter */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedWriter(BNM::IL2CPP::Il2CppObject** cache, int format, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedWriter", 4);
				return __bnm__method__(cache, format, stream, context);
			}
			/* @brief Orig Type: Sirenix.Serialization.IDataReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetCachedReader(BNM::IL2CPP::Il2CppObject** cache, int format, BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedReader", 4);
				return __bnm__method__(cache, format, stream, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValueWeak(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValueWeak", 2);
				return __bnm__method__($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValueWeak_1(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer, BNM::IL2CPP::Il2CppObject** unityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValueWeak", 3);
				return __bnm__method__($value, writer, unityObjects);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValue(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 2);
				return __bnm__method__($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValue_1(void* $value, BNM::IL2CPP::Il2CppObject* writer, BNM::IL2CPP::Il2CppObject** unityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 3);
				return __bnm__method__($value, writer, unityObjects);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValueWeak_2(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* stream, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValueWeak", 4);
				return __bnm__method__($value, stream, format, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValueWeak_3(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* stream, int format, BNM::IL2CPP::Il2CppObject** unityObjects, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValueWeak", 5);
				return __bnm__method__($value, stream, format, unityObjects, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValue_2(void* $value, BNM::IL2CPP::Il2CppObject* stream, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 4);
				return __bnm__method__($value, stream, format, context);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SerializeValue_3(void* $value, BNM::IL2CPP::Il2CppObject* stream, int format, BNM::IL2CPP::Il2CppObject** unityObjects, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 5);
				return __bnm__method__($value, stream, format, unityObjects, context);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeValueWeak_4(BNM::IL2CPP::Il2CppObject* $value, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValueWeak", 3);
				return __bnm__method__($value, format, context);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeValueWeak_5(BNM::IL2CPP::Il2CppObject* $value, int format, BNM::IL2CPP::Il2CppObject** unityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValueWeak", 3);
				return __bnm__method__($value, format, unityObjects);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeValue_4(void* $value, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 3);
				return __bnm__method__($value, format, context);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SerializeValue_5(void* $value, int format, BNM::IL2CPP::Il2CppObject** unityObjects, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeValue", 4);
				return __bnm__method__($value, format, unityObjects, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeValueWeak(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValueWeak", 1);
				return __bnm__method__(reader);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeValueWeak_1(BNM::IL2CPP::Il2CppObject* reader, void* /*GENERICTYPE*/ referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValueWeak", 2);
				return __bnm__method__(reader, referencedUnityObjects);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeValue(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValue", 1);
				return __bnm__method__(reader);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeValue_1(BNM::IL2CPP::Il2CppObject* reader, void* /*GENERICTYPE*/ referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValue", 2);
				return __bnm__method__(reader, referencedUnityObjects);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeValueWeak_2(BNM::IL2CPP::Il2CppObject* stream, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValueWeak", 3);
				return __bnm__method__(stream, format, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeValueWeak_3(BNM::IL2CPP::Il2CppObject* stream, int format, void* /*GENERICTYPE*/ referencedUnityObjects, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValueWeak", 4);
				return __bnm__method__(stream, format, referencedUnityObjects, context);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeValue_2(BNM::IL2CPP::Il2CppObject* stream, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValue", 3);
				return __bnm__method__(stream, format, context);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeValue_3(BNM::IL2CPP::Il2CppObject* stream, int format, void* /*GENERICTYPE*/ referencedUnityObjects, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValue", 4);
				return __bnm__method__(stream, format, referencedUnityObjects, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeValueWeak_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValueWeak", 3);
				return __bnm__method__(bytes, format, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T DeserializeValueWeak_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int format, void* /*GENERICTYPE*/ referencedUnityObjects) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValueWeak", 3);
				return __bnm__method__(bytes, format, referencedUnityObjects);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeValue_4(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int format, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValue", 3);
				return __bnm__method__(bytes, format, context);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T DeserializeValue_5(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int format, void* /*GENERICTYPE*/ referencedUnityObjects, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeValue", 4);
				return __bnm__method__(bytes, format, referencedUnityObjects, context);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateCopy(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 1);
				return __bnm__method__(obj);
			}
			
		};
	}
}

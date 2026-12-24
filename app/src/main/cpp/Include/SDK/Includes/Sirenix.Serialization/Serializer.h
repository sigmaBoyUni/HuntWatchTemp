#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class Serializer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "Serializer", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Type> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimitiveReaderWriterTypes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimitiveReaderWriterTypes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,System.Type> */
			static void set_PrimitiveReaderWriterTypes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimitiveReaderWriterTypes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T LOCK() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOCK");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			static void set_LOCK(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LOCK");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.Serializer> */
			template <typename T = void* /*GENERICTYPE*/> static T Weak_ReaderWriterCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Weak_ReaderWriterCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.Serializer> */
			static void set_Weak_ReaderWriterCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Weak_ReaderWriterCache");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.Serializer> */
			template <typename T = void* /*GENERICTYPE*/> static T Strong_ReaderWriterCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Strong_ReaderWriterCache");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Type,Sirenix.Serialization.Serializer> */
			static void set_Strong_ReaderWriterCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Strong_ReaderWriterCache");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T FireOnSerializedType(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FireOnSerializedType", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer */
			template <typename T = Sirenix::Serialization::Serializer*> static T GetForValue(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetForValue", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<T> */
			template <typename T = void* /*GENERICTYPE*/> static T Get() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer */
			template <typename T = Sirenix::Serialization::Serializer*> static T Get_1(BNM::MonoType* type) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__(type);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer */
			template <typename T = Sirenix::Serialization::Serializer*> static T Get_2(BNM::MonoType* type, bool allowWeakFallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
				return __bnm__method__(type, allowWeakFallback);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ReadValueWeak(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValueWeak", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueWeak(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueWeak", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WriteValueWeak_1(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteValueWeak", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value, writer);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer */
			template <typename T = Sirenix::Serialization::Serializer*> static T Create(BNM::MonoType* type, bool allowWeakfallback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 2);
				return __bnm__method__(type, allowWeakfallback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogAOTError(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* ex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAOTError", 2);
				return __bnm__method__(type, ex);
			}
			
		};
	}
}

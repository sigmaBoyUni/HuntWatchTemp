#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class DerivedDictionaryFormatter$3 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "DerivedDictionaryFormatter`3", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T KeyIsValueType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyIsValueType");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_KeyIsValueType(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("KeyIsValueType");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<System.Collections.Generic.IEqualityComparer`1<TKey>> */
			template <typename T = void* /*GENERICTYPE*/> static T EqualityComparerSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EqualityComparerSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<System.Collections.Generic.IEqualityComparer`1<TKey>> */
			static void set_EqualityComparerSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("EqualityComparerSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<TKey> */
			template <typename T = void* /*GENERICTYPE*/> static T KeyReaderWriter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyReaderWriter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<TKey> */
			static void set_KeyReaderWriter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("KeyReaderWriter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<TValue> */
			template <typename T = void* /*GENERICTYPE*/> static T ValueReaderWriter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValueReaderWriter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<TValue> */
			static void set_ValueReaderWriter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ValueReaderWriter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.ConstructorInfo */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T ComparerConstructor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ComparerConstructor");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.ConstructorInfo */
			static void set_ComparerConstructor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ComparerConstructor");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: TDictionary */
			template <typename T = void*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeImplementation(void* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeImplementation(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}

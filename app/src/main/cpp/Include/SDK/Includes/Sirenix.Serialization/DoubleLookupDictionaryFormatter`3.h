#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class DoubleLookupDictionaryFormatter$3 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "DoubleLookupDictionaryFormatter`3", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<TPrimary> */
			template <typename T = void* /*GENERICTYPE*/> static T PrimaryReaderWriter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrimaryReaderWriter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<TPrimary> */
			static void set_PrimaryReaderWriter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PrimaryReaderWriter");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<System.Collections.Generic.Dictionary`2<TSecondary,TValue>> */
			template <typename T = void* /*GENERICTYPE*/> static T InnerReaderWriter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InnerReaderWriter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<System.Collections.Generic.Dictionary`2<TSecondary,TValue>> */
			static void set_InnerReaderWriter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InnerReaderWriter");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Serialization.Utilities.DoubleLookupDictionary`3<TPrimary,TSecondary,TValue> */
			template <typename T = void* /*GENERICTYPE*/> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeImplementation(void* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeImplementation(void* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			
		};
	}
}

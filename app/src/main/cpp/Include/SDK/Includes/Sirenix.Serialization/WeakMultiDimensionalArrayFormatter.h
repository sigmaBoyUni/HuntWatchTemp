#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class WeakMultiDimensionalArrayFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "WeakMultiDimensionalArrayFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T RANKS_NAME() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RANKS_NAME");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_RANKS_NAME(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RANKS_NAME");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Char */
			template <typename T = char> static T RANKS_SEPARATOR() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RANKS_SEPARATOR");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Char */
			static void set_RANKS_SEPARATOR(char value) {
				static BNM::Field<char> __bnm__field__ = StaticClass().GetField("RANKS_SEPARATOR");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ArrayRank() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ArrayRank");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_ArrayRank(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ArrayRank");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T ElementType() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ElementType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_ElementType(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("ElementType");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ValueReaderWriter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValueReaderWriter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer */
			void set_ValueReaderWriter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ValueReaderWriter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetUninitializedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUninitializedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeImplementation(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SerializeImplementation(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeImplementation", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T IterateArrayWrite(BNM::IL2CPP::Il2CppObject* a, void* /*GENERICTYPE*/ write) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IterateArrayWrite", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, write);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T IterateArrayWrite_1(BNM::IL2CPP::Il2CppObject* a, int rank, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, void* /*GENERICTYPE*/ write) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IterateArrayWrite", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, rank, indices, write);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T IterateArrayRead(BNM::IL2CPP::Il2CppObject* a, void* /*GENERICTYPE*/ read) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IterateArrayRead", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, read);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T IterateArrayRead_1(BNM::IL2CPP::Il2CppObject* a, int rank, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* indices, void* /*GENERICTYPE*/ read) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IterateArrayRead", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, rank, indices, read);
			}
			
		};
	}
}

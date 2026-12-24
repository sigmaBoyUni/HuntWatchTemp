#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class BinaryConverter

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "BinaryConverter", BNM::Image("mscorlib.dll"));
						}
						
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						template <typename T = int> static T GetBinaryTypeInfo(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject* objectInfo, BNM::Structures::Mono::String* typeName, BNM::IL2CPP::Il2CppObject* objectWriter, BNM::IL2CPP::Il2CppObject** typeInformation, BNM::IL2CPP::Il2CppObject** assemId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBinaryTypeInfo", 6);
							return __bnm__method__(type, objectInfo, typeName, objectWriter, typeInformation, assemId);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.BinaryTypeEnum */
						template <typename T = int> static T GetParserBinaryTypeInfo(BNM::MonoType* type, BNM::IL2CPP::Il2CppObject** typeInformation) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetParserBinaryTypeInfo", 2);
							return __bnm__method__(type, typeInformation);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T WriteTypeInfo(int binaryTypeEnum, BNM::IL2CPP::Il2CppObject* typeInformation, int assemId, BNM::IL2CPP::Il2CppObject* sout) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WriteTypeInfo", 4);
							return __bnm__method__(binaryTypeEnum, typeInformation, assemId, sout);
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReadTypeInfo(int binaryTypeEnum, BNM::IL2CPP::Il2CppObject* input, BNM::IL2CPP::Il2CppObject** assemId) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTypeInfo", 3);
							return __bnm__method__(binaryTypeEnum, input, assemId);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T TypeFromInfo(int binaryTypeEnum, BNM::IL2CPP::Il2CppObject* typeInformation, BNM::IL2CPP::Il2CppObject* objectReader, BNM::IL2CPP::Il2CppObject* assemblyInfo, int* primitiveTypeEnum, BNM::IL2CPP::Il2CppObject** typeString, BNM::IL2CPP::Il2CppObject** type, BNM::IL2CPP::Il2CppObject** isVariant) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TypeFromInfo", 8);
							return __bnm__method__(binaryTypeEnum, typeInformation, objectReader, assemblyInfo, primitiveTypeEnum, typeString, type, isVariant);
						}
						
					};
				}
			}
		}
	}
}

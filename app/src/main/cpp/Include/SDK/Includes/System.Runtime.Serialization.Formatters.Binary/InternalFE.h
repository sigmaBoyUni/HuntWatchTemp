#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class InternalFE : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "InternalFE", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.FormatterTypeStyle */
						template <typename T = int> T FEtypeFormat() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FEtypeFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.FormatterTypeStyle */
						void set_FEtypeFormat(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FEtypeFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.FormatterAssemblyStyle */
						template <typename T = int> T FEassemblyFormat() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FEassemblyFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.FormatterAssemblyStyle */
						void set_FEassemblyFormat(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FEassemblyFormat");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.TypeFilterLevel */
						template <typename T = int> T FEsecurityLevel() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FEsecurityLevel");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.TypeFilterLevel */
						void set_FEsecurityLevel(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FEsecurityLevel");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalSerializerTypeE */
						template <typename T = int> T FEserializerTypeEnum() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FEserializerTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Runtime.Serialization.Formatters.Binary.InternalSerializerTypeE */
						void set_FEserializerTypeEnum(int value) {
							static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FEserializerTypeEnum");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						
					};
				}
			}
		}
	}
}

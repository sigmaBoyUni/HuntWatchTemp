#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace ConstrainedExecution {
			class ReliabilityContractAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.ConstrainedExecution", "ReliabilityContractAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.ConstrainedExecution.Consistency */
				template <typename T = int> T $ConsistencyGuarantee$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ConsistencyGuarantee$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.ConstrainedExecution.Consistency */
				void set_$ConsistencyGuarantee$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ConsistencyGuarantee$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Runtime.ConstrainedExecution.Cer */
				template <typename T = int> T $Cer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Cer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.ConstrainedExecution.Cer */
				void set_$Cer$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Cer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

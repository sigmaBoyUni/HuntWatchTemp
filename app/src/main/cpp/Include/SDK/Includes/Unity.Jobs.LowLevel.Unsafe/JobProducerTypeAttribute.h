#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Jobs {
		namespace LowLevel {
			namespace Unsafe {
				class JobProducerTypeAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Unity.Jobs.LowLevel.Unsafe", "JobProducerTypeAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
					}
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T $ProducerType$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ProducerType$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					void set_$ProducerType$(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$ProducerType$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					
				};
			}
		}
	}
}

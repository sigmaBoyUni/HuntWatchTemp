#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class CustomGenericFormatterAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "CustomGenericFormatterAttribute", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T SerializedGenericTypeDefinition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializedGenericTypeDefinition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Type */
			void set_SerializedGenericTypeDefinition(BNM::MonoType* value) {
				static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("SerializedGenericTypeDefinition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

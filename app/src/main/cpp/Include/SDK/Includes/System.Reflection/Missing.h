#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class Missing : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "Missing", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.Missing */
			template <typename T = System::Reflection::Missing*> static T Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Missing */
			static void set_Value(System::Reflection::Missing* value) {
				static BNM::Field<System::Reflection::Missing*> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_Runtime_Serialization_ISerializable_GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Runtime.Serialization.ISerializable.GetObjectData", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
			}
			
		};
	}
}

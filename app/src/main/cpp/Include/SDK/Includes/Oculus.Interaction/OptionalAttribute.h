#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class OptionalAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "OptionalAttribute", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.OptionalAttribute/Flag */
			template <typename T = int> T $Flags$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Flags$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.OptionalAttribute/Flag */
			void set_$Flags$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Flags$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.OptionalAttribute/Flag */
			template <typename T = int> T get_Flags() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Flags", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Flags(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Flags", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class NeutralResourcesLanguageAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "NeutralResourcesLanguageAttribute", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $CultureName$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CultureName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$CultureName$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$CultureName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Resources.UltimateResourceFallbackLocation */
			template <typename T = int> T $Location$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Location$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.UltimateResourceFallbackLocation */
			void set_$Location$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Location$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_CultureName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CultureName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Resources.UltimateResourceFallbackLocation */
			template <typename T = int> T get_Location() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Location", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

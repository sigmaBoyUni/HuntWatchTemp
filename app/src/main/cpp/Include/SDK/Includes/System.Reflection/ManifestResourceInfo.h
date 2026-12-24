#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		class ManifestResourceInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "ManifestResourceInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $ReferencedAssembly$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ReferencedAssembly$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.Assembly */
			void set_$ReferencedAssembly$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$ReferencedAssembly$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T $FileName$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FileName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_$FileName$(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$FileName$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Reflection.ResourceLocation */
			template <typename T = int> T $ResourceLocation$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ResourceLocation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Reflection.ResourceLocation */
			void set_$ResourceLocation$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ResourceLocation$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Reflection.Assembly */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ReferencedAssembly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ReferencedAssembly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_FileName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FileName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Reflection.ResourceLocation */
			template <typename T = int> T get_ResourceLocation() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResourceLocation", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}

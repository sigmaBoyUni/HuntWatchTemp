#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TypeData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TypeData", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T $type$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$type$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_$type$(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("$type$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_FullTypeName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_FullTypeName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_FullTypeName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_FullTypeName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_TypeName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TypeName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_TypeName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_TypeName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T get_type() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_type", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_fullTypeName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_fullTypeName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_typeName() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_typeName", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

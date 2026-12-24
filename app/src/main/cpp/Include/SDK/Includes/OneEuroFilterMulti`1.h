#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OneEuroFilterMulti$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OneEuroFilterMulti`1", BNM::Image("Oculus.Interaction.dll"));
		}
		
		/* @brief Orig Type: TData */
		template <typename T = void*> T $Value$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Value$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: TData */
		void set_$Value$(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Value$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<System.Single[],TData> */
		template <typename T = void* /*GENERICTYPE*/> T _arrayToType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arrayToType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<System.Single[],TData> */
		void set__arrayToType(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_arrayToType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<TData,System.Int32,System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T _getValAtIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_getValAtIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<TData,System.Int32,System.Single> */
		void set__getValAtIndex(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_getValAtIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<System.Single>[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _filters() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_filters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Oculus.Interaction.Input.IOneEuroFilter`1<System.Single>[] */
		void set__filters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_filters");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _componentValues() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_componentValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set__componentValues(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_componentValues");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TData */
		template <typename T = void*> T get_Value() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Value(void* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Value", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetProperties(BNM::IL2CPP::Il2CppObject* properties) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
		}
		/* @brief Orig Type: TData */
		template <typename T = void*> T Step(void* newValue, float deltaTime) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Step", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newValue, deltaTime);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Oculus_Interaction_Input_IOneEuroFilterTData_SetProperties(BNM::IL2CPP::Il2CppObject* properties) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Oculus.Interaction.Input.IOneEuroFilter<TData>.SetProperties", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](properties);
		}
		
	};
}

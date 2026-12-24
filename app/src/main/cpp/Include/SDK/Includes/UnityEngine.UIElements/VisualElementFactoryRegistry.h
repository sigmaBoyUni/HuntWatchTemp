#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualElementFactoryRegistry : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualElementFactoryRegistry", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<UnityEngine.UIElements.IUxmlFactory>> */
			template <typename T = void* /*GENERICTYPE*/> static T s_Factories() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Factories");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<UnityEngine.UIElements.IUxmlFactory>> */
			static void set_s_Factories(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_Factories");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<UnityEngine.UIElements.IUxmlFactory>> */
			template <typename T = void* /*GENERICTYPE*/> static T get_factories() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_factories", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterFactory(BNM::IL2CPP::Il2CppObject* factory) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterFactory", 1);
				return __bnm__method__(factory);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetValue(BNM::Structures::Mono::String* fullTypeName, BNM::IL2CPP::Il2CppObject** factoryList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
				return __bnm__method__(fullTypeName, factoryList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterEngineFactories() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterEngineFactories", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterUserFactories() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterUserFactories", 0);
				return __bnm__method__();
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class BaseFieldTraits$2 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "BaseFieldTraits`2", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: TValueUxmlAttributeType */
			template <typename T = void*> T m_Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TValueUxmlAttributeType */
			void set_m_Value(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("m_Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* ve, BNM::IL2CPP::Il2CppObject* bag, BNM::IL2CPP::Il2CppObject* cc) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, bag, cc);
			}
			
		};
	}
}

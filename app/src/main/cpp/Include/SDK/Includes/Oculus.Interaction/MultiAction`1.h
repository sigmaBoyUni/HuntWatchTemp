#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class MultiAction$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "MultiAction`1", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Action`1<T>> */
			template <typename T = void* /*GENERICTYPE*/> T actions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("actions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Action`1<T>> */
			void set_actions(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("actions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_Action(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Action", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_Action(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Action", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Invoke(void* t) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
			}
			
		};
	}
}

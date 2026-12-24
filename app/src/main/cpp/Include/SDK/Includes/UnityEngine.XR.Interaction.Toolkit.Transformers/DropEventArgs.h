#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Transformers {
					class DropEventArgs : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Transformers", "DropEventArgs", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEventArgs */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T $selectExitEventArgs$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$selectExitEventArgs$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEventArgs */
						void set_$selectExitEventArgs$(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$selectExitEventArgs$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.SelectExitEventArgs */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectExitEventArgs() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectExitEventArgs", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_selectExitEventArgs(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectExitEventArgs", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						
					};
				}
			}
		}
	}
}

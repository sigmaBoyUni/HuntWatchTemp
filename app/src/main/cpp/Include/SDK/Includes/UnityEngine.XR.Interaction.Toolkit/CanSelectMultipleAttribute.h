#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class CanSelectMultipleAttribute : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "CanSelectMultipleAttribute", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T $allowMultiple$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$allowMultiple$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_$allowMultiple$(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$allowMultiple$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowMultiple() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowMultiple", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}

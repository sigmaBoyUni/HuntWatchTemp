#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Demo {
			class BasicPBRGlobals : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Demo", "BasicPBRGlobals", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Light */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _mainlight() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mainlight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Light */
				void set__mainlight(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mainlight");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpateShaderGlobals() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpateShaderGlobals", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

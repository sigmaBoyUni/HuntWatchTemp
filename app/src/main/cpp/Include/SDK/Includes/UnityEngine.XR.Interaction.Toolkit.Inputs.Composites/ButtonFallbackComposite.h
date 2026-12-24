#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					namespace Composites {
						class ButtonFallbackComposite : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs.Composites", "ButtonFallbackComposite", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T first() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("first");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_first(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("first");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T second() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("second");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_second(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("second");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Int32 */
							template <typename T = int> T third() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("third");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Int32 */
							void set_third(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("third");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Single */
							template <typename T = float> T ReadValue(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadValue", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Single */
							template <typename T = float> T EvaluateMagnitude(BNM::IL2CPP::Il2CppObject* context) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EvaluateMagnitude", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> static T Initialize() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
								return __bnm__method__();
							}
							
						};
					}
				}
			}
		}
	}
}

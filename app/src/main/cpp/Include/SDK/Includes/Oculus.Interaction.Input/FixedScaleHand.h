#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FixedScaleHand : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FixedScaleHand", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _scale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_scale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__scale(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_scale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllFixedScaleDataModifier(int updateMode, BNM::IL2CPP::Il2CppObject* updateAfter, void* /*GENERICTYPE*/ modifyDataFromSource, bool applyModifier, float scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllFixedScaleDataModifier", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updateMode, updateAfter, modifyDataFromSource, applyModifier, scale);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectScale(float scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectScale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scale);
				}
				
			};
		}
	}
}

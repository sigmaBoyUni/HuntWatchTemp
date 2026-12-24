#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HmdDataSourceConfig : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HmdDataSourceConfig", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TrackingToWorldTransformer$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TrackingToWorldTransformer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				void set_$TrackingToWorldTransformer$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TrackingToWorldTransformer$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TrackingToWorldTransformer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TrackingToWorldTransformer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TrackingToWorldTransformer(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TrackingToWorldTransformer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}

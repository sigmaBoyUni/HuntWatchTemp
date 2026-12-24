#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HmdDataAsset : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HmdDataAsset", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Root() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set_Root(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Root");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTracked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsTracked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsTracked(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsTracked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T FrameId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FrameId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_FrameId(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("FrameId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HmdDataSourceConfig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Config() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HmdDataSourceConfig */
				void set_Config(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Config");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(Oculus::Interaction::Input::HmdDataAsset* source) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
				}
				
			};
		}
	}
}

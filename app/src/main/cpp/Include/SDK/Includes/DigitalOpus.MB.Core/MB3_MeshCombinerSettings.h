#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshCombinerSettings : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshCombinerSettings", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSettingsData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T data() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSettingsData */
				void set_data(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("data");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB_IMeshBakerSettings */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMeshBakerSettings() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshBakerSettings", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetMeshBakerSettingsAsSerializedProperty(BNM::IL2CPP::Il2CppObject** propertyName, BNM::IL2CPP::Il2CppObject** targetObj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshBakerSettingsAsSerializedProperty", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName, targetObj);
				}
				
			};
		}
	}
}

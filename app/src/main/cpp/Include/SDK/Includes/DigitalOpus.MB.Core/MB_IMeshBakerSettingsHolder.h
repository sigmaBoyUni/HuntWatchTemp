#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_IMeshBakerSettingsHolder
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_IMeshBakerSettingsHolder", BNM::Image("MeshBakerCore.dll"));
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

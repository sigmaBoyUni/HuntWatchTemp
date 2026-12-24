#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB_BlendShape2CombinedMap : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB_BlendShape2CombinedMap", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.SerializableSourceBlendShape2Combined */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T srcToCombinedMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("srcToCombinedMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.SerializableSourceBlendShape2Combined */
				void set_srcToCombinedMap(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("srcToCombinedMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.SerializableSourceBlendShape2Combined */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MatsAndGOs : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MatsAndGOs", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MatAndTransformToMerged> */
				template <typename T = void* /*GENERICTYPE*/> T mats() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mats");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MatAndTransformToMerged> */
				void set_mats(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("mats");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T gos() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				void set_gos(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("gos");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}

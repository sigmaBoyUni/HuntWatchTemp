#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace XR {
		namespace BuildingBlocks {
			class Telemetry

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.XR.BuildingBlocks", "Telemetry", BNM::Image("Meta.XR.BuildingBlocks.dll"));
				}
				
				
				/* @brief Orig Type: OVRTelemetryMarker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T AddBlockInfo(BNM::IL2CPP::Il2CppObject* marker, BNM::IL2CPP::Il2CppObject* block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBlockInfo", 2);
					return __bnm__method__(marker, block);
				}
				
			};
		}
	}
}

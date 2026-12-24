#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			struct SerializableGuid
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "SerializableGuid", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				static Unity::XR::CoreUtils::SerializableGuid* k_Empty;
				BNM::Types::ulong m_GuidLow;
				BNM::Types::ulong m_GuidHigh;
				
				
			};
		}
	}
}

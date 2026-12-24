#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Rendering {
		struct StencilState
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Rendering", "StencilState", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::byte m_Enabled;
			BNM::Types::byte m_ReadMask;
			BNM::Types::byte m_WriteMask;
			BNM::Types::byte m_Padding;
			BNM::Types::byte m_CompareFunctionFront;
			BNM::Types::byte m_PassOperationFront;
			BNM::Types::byte m_FailOperationFront;
			BNM::Types::byte m_ZFailOperationFront;
			BNM::Types::byte m_CompareFunctionBack;
			BNM::Types::byte m_PassOperationBack;
			BNM::Types::byte m_FailOperationBack;
			BNM::Types::byte m_ZFailOperationBack;
			
			
		};
	}
}

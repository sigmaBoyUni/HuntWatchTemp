#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Pool {
		struct PooledObject$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Pool", "PooledObject`1", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			void* m_ToReturn;
			void* /*GENERICTYPE*/ m_Pool;
			
			
		};
	}
}

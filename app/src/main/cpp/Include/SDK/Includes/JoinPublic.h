#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class JoinPublic : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "JoinPublic", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		
	};
}

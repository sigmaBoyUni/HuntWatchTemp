#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PolygonCollider2D : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PolygonCollider2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_points() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::PolygonCollider2D::get_points");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		
	};
}

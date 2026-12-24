#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Raycast2DCallback : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Raycast2DCallback", BNM::Image("UnityEngine.UI.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Structures::Unity::Vector2 p1, BNM::Structures::Unity::Vector2 p2, float f, int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, f, i);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Unity::Vector2 p1, BNM::Structures::Unity::Vector2 p2, float f, int i, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](p1, p2, f, i, callback, $object);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}

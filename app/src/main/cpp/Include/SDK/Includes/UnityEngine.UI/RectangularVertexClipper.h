#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class RectangularVertexClipper : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "RectangularVertexClipper", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_WorldCorners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WorldCorners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_m_WorldCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_WorldCorners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_CanvasCorners() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CanvasCorners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_m_CanvasCorners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CanvasCorners");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T GetCanvasRect(BNM::IL2CPP::Il2CppObject* t, BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanvasRect", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t, c);
			}
			
		};
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class Physics2DRaycaster : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "Physics2DRaycaster", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Hits() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Hits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.RaycastHit2D[] */
			void set_m_Hits(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Hits");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
			}
			
		};
	}
}

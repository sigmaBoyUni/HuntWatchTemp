#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class GPUBufferAllocator : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "GPUBufferAllocator", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Low() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Low");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
				void set_m_Low(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Low");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_High() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_High");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
				void set_m_High(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_High");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Alloc */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Allocate(BNM::Types::uint size, bool shortLived) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Allocate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](size, shortLived);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Free(BNM::IL2CPP::Il2CppObject* alloc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Free", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alloc);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isEmpty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEmpty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T HighLowCollide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HighLowCollide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

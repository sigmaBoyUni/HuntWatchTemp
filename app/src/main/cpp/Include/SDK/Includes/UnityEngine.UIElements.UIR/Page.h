#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace UIR {
			class Page : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.UIR", "Page", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $disposed$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$disposed$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$disposed$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Page/DataSet`1<UnityEngine.UIElements.Vertex> */
				template <typename T = void* /*GENERICTYPE*/> T vertices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Page/DataSet`1<UnityEngine.UIElements.Vertex> */
				void set_vertices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("vertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Page/DataSet`1<System.UInt16> */
				template <typename T = void* /*GENERICTYPE*/> T indices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Page/DataSet`1<System.UInt16> */
				void set_indices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("indices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.UIR.Page */
				template <typename T = UnityEngine::UIElements::UIR::Page*> T next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.UIR.Page */
				void set_next(UnityEngine::UIElements::UIR::Page* value) {
					static BNM::Field<UnityEngine::UIElements::UIR::Page*> __bnm__field__ = StaticClass().GetField("next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T framesEmpty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("framesEmpty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_framesEmpty(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("framesEmpty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_disposed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_disposed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_disposed(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_disposed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Dispose_1(bool disposing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isEmpty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEmpty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

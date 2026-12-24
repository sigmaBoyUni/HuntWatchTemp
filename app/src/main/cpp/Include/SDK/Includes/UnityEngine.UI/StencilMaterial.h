#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class StencilMaterial

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "StencilMaterial", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.StencilMaterial/MatEntry> */
			template <typename T = void* /*GENERICTYPE*/> static T m_List() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_List");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UI.StencilMaterial/MatEntry> */
			static void set_m_List(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_List");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Add(BNM::IL2CPP::Il2CppObject* baseMat, int stencilID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
				return __bnm__method__(baseMat, stencilID);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Add_1(BNM::IL2CPP::Il2CppObject* baseMat, int stencilID, int operation, int compareFunction, int colorWriteMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 5);
				return __bnm__method__(baseMat, stencilID, operation, compareFunction, colorWriteMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LogWarningWhenNotInBatchmode(BNM::Structures::Mono::String* warning, BNM::UnityEngine::Object* context) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogWarningWhenNotInBatchmode", 2);
				return __bnm__method__(warning, context);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Add_2(BNM::IL2CPP::Il2CppObject* baseMat, int stencilID, int operation, int compareFunction, int colorWriteMask, int readMask, int writeMask) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 7);
				return __bnm__method__(baseMat, stencilID, operation, compareFunction, colorWriteMask, readMask, writeMask);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Remove(BNM::IL2CPP::Il2CppObject* customMat) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__(customMat);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ClearAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearAll", 0);
				return __bnm__method__();
			}
			
		};
	}
}

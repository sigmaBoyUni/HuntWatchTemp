#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Values : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Values", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelAllAnimations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAllAnimations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelAllAnimations_1(BNM::IL2CPP::Il2CppObject* ve) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAllAnimations", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelAnimation(BNM::IL2CPP::Il2CppObject* ve, int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAnimation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAnimation(BNM::IL2CPP::Il2CppObject* ve, int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAllAnimations(BNM::IL2CPP::Il2CppObject* ve, void* /*GENERICTYPE*/ outPropertyIds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllAnimations", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, outPropertyIds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(int64_t currentTimeMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTimeMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateValues() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateValues", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateComputedStyle() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedStyle", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateComputedStyle_1(int i) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateComputedStyle", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](i);
		}
		
	};
}

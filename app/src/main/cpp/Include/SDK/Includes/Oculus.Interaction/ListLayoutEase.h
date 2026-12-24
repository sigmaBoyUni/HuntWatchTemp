#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class ListLayoutEase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "ListLayoutEase", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: Oculus.Interaction.ListLayout */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _listLayout() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_listLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ListLayout */
			void set__listLayout(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_listLayout");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.ListLayoutEase/ListElementEase> */
			template <typename T = void* /*GENERICTYPE*/> T _elementDict() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_elementDict");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,Oculus.Interaction.ListLayoutEase/ListElementEase> */
			void set__elementDict(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_elementDict");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.AnimationCurve */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _curve() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.AnimationCurve */
			void set__curve(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_curve");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _curveTime() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_curveTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__curveTime(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_curveTime");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _time() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__time(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_time");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleElementAdded(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleElementAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleElementUpdated(int id, bool sizeUpdate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleElementUpdated", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, sizeUpdate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleElementRemoved(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleElementRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTime(float time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTime", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetPosition(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			
		};
	}
}

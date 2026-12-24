#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SliderState : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SliderState", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dragStartPos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dragStartPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dragStartPos(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dragStartPos");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dragStartValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dragStartValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dragStartValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dragStartValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isDragging() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isDragging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isDragging(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isDragging");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}

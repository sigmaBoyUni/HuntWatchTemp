#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Row : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Row", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.RectInt */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RectInt */
		void set_rect(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Area */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T area() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("area");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Area */
		void set_area(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("area");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T allocator() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("allocator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.BestFitAllocator */
		void set_allocator(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("allocator");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.Alloc */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T alloc() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("alloc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.Alloc */
		void set_alloc(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("alloc");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Row */
		template <typename T = GlobalNamespace::Row*> T next() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Row */
		void set_next(GlobalNamespace::Row* value) {
			static BNM::Field<GlobalNamespace::Row*> __bnm__field__ = StaticClass().GetField("next");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.UIR.LinkedPool`1<UnityEngine.UIElements.UIR.Allocator2D/Row> */
		template <typename T = void* /*GENERICTYPE*/> static T pool() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pool");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.UIR.LinkedPool`1<UnityEngine.UIElements.UIR.Allocator2D/Row> */
		static void set_pool(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("pool");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.UIElements.UIR.Allocator2D/Row */
		template <typename T = GlobalNamespace::Row*> static T Create() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Reset(GlobalNamespace::Row* row) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
			return __bnm__method__(row);
		}
		
	};
}

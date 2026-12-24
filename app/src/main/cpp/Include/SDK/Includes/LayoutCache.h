#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LayoutCache : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayoutCache", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $id$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$id$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$id$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$id$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T topLevel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("topLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUILayoutGroup */
		void set_topLevel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("topLevel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngineInternal.GenericStack */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T layoutGroups() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("layoutGroups");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngineInternal.GenericStack */
		void set_layoutGroups(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("layoutGroups");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutGroup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T windows() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("windows");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUILayoutGroup */
		void set_windows(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("windows");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_id(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_id", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetCursor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetCursor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

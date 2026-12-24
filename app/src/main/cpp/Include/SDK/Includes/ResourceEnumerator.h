#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ResourceEnumerator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ResourceEnumerator", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Resources.ResourceReader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _reader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_reader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Resources.ResourceReader */
		void set__reader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_reader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _currentIsValid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentIsValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__currentIsValid(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_currentIsValid");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _currentName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__currentName(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _dataPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dataPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__dataPosition(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dataPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T MoveNext() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Key() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Key", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Current() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Current", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_DataPosition() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DataPosition", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.DictionaryEntry */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Entry() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Entry", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Object */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Value() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Value", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}

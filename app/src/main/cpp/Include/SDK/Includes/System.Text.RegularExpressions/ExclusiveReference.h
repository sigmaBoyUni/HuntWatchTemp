#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			class ExclusiveReference : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "ExclusiveReference", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexRunner */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ref() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ref");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexRunner */
				void set__ref(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ref");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.RegexRunner */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _obj() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_obj");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.RegexRunner */
				void set__obj(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_obj");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _locked() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__locked(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_locked");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.RegexRunner */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Get() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Release(BNM::IL2CPP::Il2CppObject* obj) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class ArrayNodeReference : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "ArrayNodeReference", BNM::Image("Meta.WitAi.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T index() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_index(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("index");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetStringValue(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStringValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetIntValue(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetIntValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T GetFloatValue(BNM::IL2CPP::Il2CppObject* response) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFloatValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
			}
			
		};
	}
}

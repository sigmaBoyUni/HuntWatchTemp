#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class SizedArray : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "SizedArray", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T objects() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objects");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_objects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("objects");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Object[] */
						template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T negObjects() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("negObjects");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Object[] */
						void set_negObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
							static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("negObjects");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T IncreaseCapacity(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IncreaseCapacity", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						
					};
				}
			}
		}
	}
}

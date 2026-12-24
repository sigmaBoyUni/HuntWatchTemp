#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					class NameCache : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("System.Runtime.Serialization.Formatters.Binary", "NameCache", BNM::Image("mscorlib.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.String,System.Object> */
						template <typename T = void* /*GENERICTYPE*/> static T ht() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ht");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Concurrent.ConcurrentDictionary`2<System.String,System.Object> */
						static void set_ht(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ht");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T name() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("name");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_name(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("name");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Object */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCachedValue(BNM::Structures::Mono::String* name) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedValue", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetCachedValue(BNM::IL2CPP::Il2CppObject* $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetCachedValue", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						
					};
				}
			}
		}
	}
}

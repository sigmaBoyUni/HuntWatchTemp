#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Configuration {
			class WitRequestOptions : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Configuration", "WitRequestOptions", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Interfaces.IDynamicEntitiesProvider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T dynamicEntities() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicEntities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Interfaces.IDynamicEntitiesProvider */
				void set_dynamicEntities(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dynamicEntities");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T nBestIntents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nBestIntents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_nBestIntents(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nBestIntents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T tag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_tag(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("tag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
				template <typename T = void* /*GENERICTYPE*/> T onResponse() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Meta.WitAi.WitRequest> */
				void set_onResponse(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("onResponse");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_requestID() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_requestID", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToJsonString() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJsonString", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}

#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ProfilesModels {
		class EntityStatisticValue : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ProfilesModels", "EntityStatisticValue", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.ProfilesModels.EntityStatisticAttributeValue> */
			template <typename T = void* /*GENERICTYPE*/> T AttributeStatistics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AttributeStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,PlayFab.ProfilesModels.EntityStatisticAttributeValue> */
			void set_AttributeStatistics(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("AttributeStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Metadata() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Metadata");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Metadata(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Metadata");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T Name() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_Name(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Name");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T Scores() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Scores");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_Scores(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Scores");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T Value() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Int32> */
			void set_Value(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Value");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_Version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

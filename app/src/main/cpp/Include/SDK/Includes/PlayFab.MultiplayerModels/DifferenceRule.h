#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace MultiplayerModels {
		class DifferenceRule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.MultiplayerModels", "DifferenceRule", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: PlayFab.MultiplayerModels.QueueRuleAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Attribute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Attribute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.QueueRuleAttribute */
			void set_Attribute(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Attribute");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.AttributeNotSpecifiedBehavior */
			template <typename T = int> T AttributeNotSpecifiedBehavior() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AttributeNotSpecifiedBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.AttributeNotSpecifiedBehavior */
			void set_AttributeNotSpecifiedBehavior(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AttributeNotSpecifiedBehavior");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.CustomDifferenceRuleExpansion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CustomExpansion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomExpansion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.CustomDifferenceRuleExpansion */
			void set_CustomExpansion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CustomExpansion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Double> */
			template <typename T = void* /*GENERICTYPE*/> T DefaultAttributeValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultAttributeValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Double> */
			void set_DefaultAttributeValue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("DefaultAttributeValue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Difference() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Difference");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Difference(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Difference");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.LinearDifferenceRuleExpansion */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T LinearExpansion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LinearExpansion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.LinearDifferenceRuleExpansion */
			void set_LinearExpansion(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LinearExpansion");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.MultiplayerModels.AttributeMergeFunction */
			template <typename T = int> T MergeFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MergeFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.MultiplayerModels.AttributeMergeFunction */
			void set_MergeFunction(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MergeFunction");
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
			/* @brief Orig Type: System.Nullable`1<System.UInt32> */
			template <typename T = void* /*GENERICTYPE*/> T SecondsUntilOptional() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SecondsUntilOptional");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.UInt32> */
			void set_SecondsUntilOptional(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("SecondsUntilOptional");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Double */
			template <typename T = double> T Weight() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Weight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Double */
			void set_Weight(double value) {
				static BNM::Field<double> __bnm__field__ = StaticClass().GetField("Weight");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}

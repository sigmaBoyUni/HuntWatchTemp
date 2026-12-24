#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class UniqueIdentifier : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "UniqueIdentifier", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T $ID$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ID$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_$ID$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$ID$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Random */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T Random() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Random");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Random */
			static void set_Random(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Random");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T _identifierSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_identifierSet");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.Int32> */
			static void set__identifierSet(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_identifierSet");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_ID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ID", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ID(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.UniqueIdentifier */
			template <typename T = Oculus::Interaction::UniqueIdentifier*> static T Generate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Generate", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Release(Oculus::Interaction::UniqueIdentifier* identifier) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Release", 1);
				return __bnm__method__(identifier);
			}
			
		};
	}
}

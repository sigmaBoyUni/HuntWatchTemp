#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class KeyframeFormatter : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "KeyframeFormatter", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<System.Single> */
			template <typename T = void* /*GENERICTYPE*/> static T FloatSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FloatSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<System.Single> */
			static void set_FloatSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FloatSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.Serializer`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> static T IntSerializer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IntSerializer");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.Serializer`1<System.Int32> */
			static void set_IntSerializer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("IntSerializer");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Is_In_2018_1_Or_Above() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Is_In_2018_1_Or_Above");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_Is_In_2018_1_Or_Above(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("Is_In_2018_1_Or_Above");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Sirenix.Serialization.IFormatter`1<UnityEngine.Keyframe> */
			template <typename T = void* /*GENERICTYPE*/> static T Formatter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Formatter");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Serialization.IFormatter`1<UnityEngine.Keyframe> */
			static void set_Formatter(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Formatter");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Read(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, reader);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Write(BNM::IL2CPP::Il2CppObject* $value, BNM::IL2CPP::Il2CppObject* writer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Write", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, writer);
			}
			
		};
	}
}

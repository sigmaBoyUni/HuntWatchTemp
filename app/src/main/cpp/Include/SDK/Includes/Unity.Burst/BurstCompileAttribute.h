#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace Burst {
		class BurstCompileAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Unity.Burst", "BurstCompileAttribute", BNM::Image("Unity.Burst.dll"));
			}
			
			/* @brief Orig Type: Unity.Burst.FloatMode */
			template <typename T = int> T $FloatMode$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FloatMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Burst.FloatMode */
			void set_$FloatMode$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FloatMode$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Burst.FloatPrecision */
			template <typename T = int> T $FloatPrecision$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$FloatPrecision$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Burst.FloatPrecision */
			void set_$FloatPrecision$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$FloatPrecision$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _compileSynchronously() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compileSynchronously");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set__compileSynchronously(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_compileSynchronously");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _debug() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_debug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set__debug(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_debug");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _disableSafetyChecks() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disableSafetyChecks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set__disableSafetyChecks(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_disableSafetyChecks");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Nullable`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _disableDirectCall() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disableDirectCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Nullable`1<System.Boolean> */
			void set__disableDirectCall(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_disableDirectCall");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Unity.Burst.OptimizeFor */
			template <typename T = int> T $OptimizeFor$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OptimizeFor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Unity.Burst.OptimizeFor */
			void set_$OptimizeFor$(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$OptimizeFor$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $Options$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Options$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_$Options$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$Options$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Unity.Burst.FloatMode */
			template <typename T = int> T get_FloatMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloatMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FloatMode(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FloatMode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Unity.Burst.FloatPrecision */
			template <typename T = int> T get_FloatPrecision() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FloatPrecision", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_FloatPrecision(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_FloatPrecision", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CompileSynchronously() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CompileSynchronously", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CompileSynchronously(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CompileSynchronously", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Debug() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Debug", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Debug(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Debug", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DisableSafetyChecks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableSafetyChecks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DisableSafetyChecks(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableSafetyChecks", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DisableDirectCall() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DisableDirectCall", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DisableDirectCall(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DisableDirectCall", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Unity.Burst.OptimizeFor */
			template <typename T = int> T get_OptimizeFor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OptimizeFor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_OptimizeFor(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OptimizeFor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Options() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Options", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Options(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Options", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}

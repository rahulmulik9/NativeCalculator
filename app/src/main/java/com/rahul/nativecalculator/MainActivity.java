package com.rahul.nativecalculator;

import androidx.appcompat.app.AppCompatActivity;

import android.os.Bundle;
import android.widget.TextView;

import com.rahul.nativecalculator.databinding.ActivityMainBinding;

public class MainActivity extends AppCompatActivity {

    // Used to load the 'nativecalculator' library on application startup.
    static {
        System.loadLibrary("nativecalculator");
    }

    private ActivityMainBinding binding;

    @Override
    protected void onCreate(Bundle savedInstanceState) {
        super.onCreate(savedInstanceState);

        binding = ActivityMainBinding.inflate(getLayoutInflater());
        setContentView(binding.getRoot());

        // Example of a call to a native method
        TextView tv = binding.sampleText;
        tv.setText(stringFromJNI());

        double result = getSubstraction(15.8,8.8);
        binding.numberText.setText(String.valueOf(result));
    }

    /**
     * A native method that is implemented by the 'nativecalculator' native library,
     * which is packaged with this application.
     */
    public native String stringFromJNI();

    public native int getNumber();

    public native double getAddition(double a, double b);

    public native double getSubstraction(double a, double b);

    public native double getMultiplication(double a, double b);

    public native double getDivide(double a, double b);
}